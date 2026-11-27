#pragma once
#include <iostream>
#include "clsInputValidate.h"
#include "clsRegisterNewMemberScreen.h"
#include "clsDeleteMemberScreen.h"
#include "clsSearchMemberScreen.h"
#include "clsUpdateMemberScreen.h"
#include "clsDisplayAllMembersScreen.h"
#include "clsTotalMembersScreen.h"

using namespace std;

class clsMemberManagementScreen
{
private :

	enum enMemeberManagementMenueOptions {
		eRegisterNewMember = 1 , eDeleteMember = 2 , eSearchMember = 3 , eUpdateMember = 4,
		eDisplayAllMembers = 5 , eShowTotalMembers = 6, eMainMenue = 7
	};

	static void _ShowRegisterNewMemberScreen()
	{
		clsRegisterNewMemberScreen::ShowRegisterNewMemberScreen();
	}

	static void _ShowDeleteMemberScreen()
	{
		clsDeleteMemberScreen::ShowDeleteMemberScreen();
	}

	static void _ShowSearchMemberScreen()
	{
		clsSearchMemberScreen::ShowSearchMemberScreen();
	}

	static void _ShowUpdateMemberScreen()
	{
		clsUpdateMemberScreen::ShowUpdateMemberScreen();
	}

	static void _ShowDisplayAllMembersScreen()
	{
		clsDisplayAllMembersScreen::ShowDisplayAllMembersScreen();
	}

	static void _ShowTotalMembersScreen()
	{
		clsTotalMembersScreen::ShowTotalMembersScreen();
	}


	static void _GoBackToMemberManagementMenue()
	{
		cout << "\n\nPress any key to go back to Book Management Menu...";
		system("pause>0");
		ShowMemberManegementMenue();
	}

	static short _ReadMemberManagementMenueOption()
	{
		cout << "Choose what do you want to do? [1 to 7]? ";
		short Choice = clsInputValidate::ReadShortNumberBetween(1, 7);

		return Choice;
	}

	static void _PerformMemberManagementMenue(enMemeberManagementMenueOptions MemeberManagementMenueOption)
	{
		switch (MemeberManagementMenueOption)
		{

		case enMemeberManagementMenueOptions::eRegisterNewMember:
		{
			system("cls");
			_ShowRegisterNewMemberScreen();
			_GoBackToMemberManagementMenue();
			break;
		}
		case enMemeberManagementMenueOptions::eDeleteMember:
		{
			system("cls");
			_ShowDeleteMemberScreen();
			_GoBackToMemberManagementMenue();
			break;
		}

		case enMemeberManagementMenueOptions::eSearchMember:
		{
			system("cls");
			_ShowSearchMemberScreen();
			_GoBackToMemberManagementMenue();
			break;
		}

		case enMemeberManagementMenueOptions::eUpdateMember:
		{
			system("cls");
			_ShowUpdateMemberScreen();
			_GoBackToMemberManagementMenue();
			break;
		}

		case enMemeberManagementMenueOptions::eDisplayAllMembers:
		{
			system("cls");
			_ShowDisplayAllMembersScreen();
			_GoBackToMemberManagementMenue();
			break;
		}
		
		case enMemeberManagementMenueOptions::eShowTotalMembers:
		{
			system("cls");
			_ShowTotalMembersScreen();
			_GoBackToMemberManagementMenue();
			break;
		}

		case enMemeberManagementMenueOptions::eMainMenue:
		{


		}

		}
	}

public :
	static void ShowMemberManegementMenue()
	{
		system("cls");
		cout << "==========================================================\n";
		cout << "\t\tMemeber Management Menue\n";
		cout << "==========================================================\n";
		cout << "\t[1] Register New Member.\n";
		cout << "\t[2] Delete Member.\n";
		cout << "\t[3] Search Member.\n";
		cout << "\t[4] Update Member.\n";
		cout << "\t[5] Display All Members.\n";
		cout << "\t[6] Show Total Members.\n";
		cout << "\t[7] Main Menu.\n";
		cout << "==========================================================\n";

		_PerformMemberManagementMenue((enMemeberManagementMenueOptions)_ReadMemberManagementMenueOption());


	}
};

