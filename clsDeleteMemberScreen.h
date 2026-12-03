#pragma once
#include <iostream>

using namespace std;

class clsDeleteMemberScreen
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


public :

	static void ShowDeleteMemberScreen()
	{
		char Answer = 'y';

		do {
			system("cls");
			cout << "==========================================================\n";
			cout << "\t\tDelete Member Screen\n";
			cout << "==========================================================\n";

			cout << "\n\nDelete a Member : \n";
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

			char A = 'y';

			cout << "\nAre you sure you want to delete this Member ? y/n?";
			cin >> A;

			if (A == 'y' || A == 'Y')
			{
				if (Members.Delete(ID))
				{
					Members.SaveToFile();
					cout << "\nMember is Deleted Successfully :-) ! \n";
				}
				else 
					cout << "\nMember is NOT Deleted  :-) ! \n";
			}


			cout << "\n\nDo you want to Delete another member ? y/n ? ";
			cin >> Answer;


		} while (Answer == 'y' || Answer == 'Y');
	}

};
