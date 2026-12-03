#pragma once
#include <iostream>
#include "clsInputValidate.h"

using namespace std;

class clsUpdateMemberScreen
{
private :

	static bool _IsIDExist(int ID)
	{
		if (Members.Search(ID))
			return true;
		else
			return false;
	}


	static int _ReadID()
	{
		int ID;
		cout << "ID : ";
		ID = clsInputValidate::ReadIntNumber();
		while (!_IsIDExist(ID))
		{
			cout << "This ID is NOT exist , Please enter Another ID : ";
			ID = clsInputValidate::ReadIntNumber();

		}

		return ID;
	}

	static string _ReadNewName()
	{
		string Name;
		cout << "NewName : ";
		Name = clsInputValidate::ReadString();

		return Name;
	}

	static string _ReadNewPhone()
	{
		string Phone;
		cout << "NewPhone : ";
		Phone = clsInputValidate::ReadString();

		return Phone;
	}

public :

	static void ShowUpdateMemberScreen()
	{
		char Answer = 'y';
		do {
			system("cls");
			cout << "==========================================================\n";
			cout << "\t\tUpdate Member Screen\n";
			cout << "==========================================================\n";

			cout << "\n\nUpdate a Member : \n";
			cout << "---------------------------------------\n";

			int ID = _ReadID();

			if (_IsIDExist(ID))
			{
				cout << "\nMember is found !\n\n";
				Members.MemberCard(ID);

			}
			else
			{
				cout << "\nMember is NOT found !\n\n";
			}



			cout << "\nUpdate Info. : \n\n";

			string NewName = _ReadNewName();
			string NewPhone = _ReadNewPhone();

			char A = 'y';
			cout << "\nAre you sure you want to update this member info. ? y/n? ";
			cin >> A;

			if (A == 'y' || A == 'Y')
			{
				Members.Update(ID, NewName,NewPhone);
				Members.SaveToFile();

				cout << "\nMember Info. are updated Successfully :-) !! \n";
			}
			else
				cout << "\nMember Info. are NOT updated !! \n";


			cout << "\n\nDo you want to update another member info.? y/n? ";
			cin >> Answer;

		} while (Answer == 'y' || Answer == 'Y');
		
	}
};
