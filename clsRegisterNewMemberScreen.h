#pragma once
#include <iostream>
#include"Global.h"
#include "clsInputValidate.h"


using namespace std;

class clsRegisterNewMemberScreen
{
private :

	static bool _IsIDExist(int ID)
	{
		if (Members.Search(ID))
			return true;
		else
			return false;
	}


	static string _ReadName()
	{
		string Name;
		cout << "Name : ";
		Name = clsInputValidate::ReadString();

		return Name;
	}
	static string _ReadPhone()
	{
		string Phone;
		cout << "Phone : ";
		Phone = clsInputValidate::ReadString();

		return Phone;
	}

	static int _ReadID()
	{
		int ID;
		cout << "ID : ";
		ID = clsInputValidate::ReadIntNumber();
		while (_IsIDExist(ID))
		{
			cout << "This ID is Already exist , Please enter Another ID : ";
			ID = clsInputValidate::ReadIntNumber();

		}

		return ID;
	}

public :

	static void ShowRegisterNewMemberScreen()
	{

		char Answer = 'y';

		do {
		system("cls");
		cout << "==========================================================\n";
		cout << "\t\tRegister New Member Screen\n";
		cout << "==========================================================\n";

		

			cout << "\n\nRegist a New Member : \n";
			cout << "---------------------------------------\n";

			int ID; string Name; string Phone;

			ID = _ReadID();
			Name = _ReadName();
			Phone = _ReadPhone();

			if (Members.Add(ID, Name , Phone))
			{
				Members.SaveToFile();
				cout << "\n\nMember is Added Successfully :-) !! \n\n";
			}
			else 
				cout << "\n\nMember is NOT Added Successfully :-( !! \n\n";

			
			cout << "\n\nDo you want to Add another Member ? y/n ? ";
			cin >> Answer;


		} while (Answer == 'y' || Answer == 'Y');



	}



};

