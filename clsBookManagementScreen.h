#pragma once
#include <iostream>
#include "clsInputValidate.h"
#include "clsAddNewBookScreen.h"
#include "clsDeleteBookScreen.h"
#include "clsSearchBookScreen.h"
#include "clsUpdateBookScreen.h"
#include "clsDisplayAllBooksScreen.h"
#include "clsTotalBooksScreen.h"

using namespace std;

class clsBookManagementScreen
{
private:

	enum enBookManagementMenueOptions {
		eAddNewBook = 1 , eDeleteBook = 2 , eSearchBook = 3 , eUpdateBook = 4 ,
		eDisplayAllBooks = 5 , eShowTotalBooks = 6 , eMainMenue = 7
	};

	static void _ShowAddNewBookScreen()
	{
		clsAddNewBookScreen::ShowAddNewBookScreen();
	}

	static void _ShowDeleteBookScreen()
	{
		clsDeleteBookScreen::ShowDeleteBookScreen();
	}

	static void _ShowSearchBookScreen()
	{
		clsSearchBookScreen::ShowSearchBookScreen();
	}

	static void _ShowUpdateBookScreen()
	{
		clsUpdateBookScreen::ShowUpdateBookScreen();
	}

	static void _ShowDisplayAllBooksScreen()
	{
		clsDisplayAllBooksScreen::ShowDisplayAllBooksScreen();
	}

	static void _ShowTotalBooksScreen()
	{
		clsTotalBooksScreen::ShowTotalBooksScreen();
	}

	

	static void _GoBackToBookManagementMenue()
	{
		cout << "\n\nPress any key to go back to Book Management Menu...";
		system("pause>0");
		ShowBookManegementMenue();
	}

	static short _ReadBookManagementMenueOption()
	{
		cout << "Choose what do you want to do? [1 to 7]? ";
		short Choice = clsInputValidate::ReadShortNumberBetween(1, 7);

		return Choice;
	}

	static void _PerformBookManagementMenue(enBookManagementMenueOptions BookManagementMenueOption)
	{
		switch (BookManagementMenueOption)
		{
		case enBookManagementMenueOptions::eAddNewBook:
		{
			system("cls");
			_ShowAddNewBookScreen();
			_GoBackToBookManagementMenue();
			break;
		}
		case enBookManagementMenueOptions::eDeleteBook:
		{
			system("cls");
			_ShowDeleteBookScreen();
			_GoBackToBookManagementMenue();
			break;
		}
		case enBookManagementMenueOptions::eSearchBook:
		{
			system("cls");
			_ShowSearchBookScreen();
			_GoBackToBookManagementMenue();
			break;
		}
		case enBookManagementMenueOptions::eUpdateBook:
		{
			system("cls");
			_ShowUpdateBookScreen();
			_GoBackToBookManagementMenue();
			break;
		}
		case enBookManagementMenueOptions::eDisplayAllBooks:
		{
			system("cls");
			_ShowDisplayAllBooksScreen();
			_GoBackToBookManagementMenue();
			break;
		}
		case enBookManagementMenueOptions::eShowTotalBooks:
		{
			system("cls");
			_ShowTotalBooksScreen();
			_GoBackToBookManagementMenue();
			break;
		}
		case enBookManagementMenueOptions::eMainMenue:
		{

		}


		}
	}

public :

	static void ShowBookManegementMenue()
	{

		system("cls");
		cout << "==========================================================\n";
		cout << "\t\tBook Management Menue\n";
		cout << "==========================================================\n";

		cout << "\t[1] Add New Book.\n";
		cout << "\t[2] Delete Book.\n";
		cout << "\t[3] Search Book.\n";
		cout << "\t[4] Update Book.\n";
		cout << "\t[5] Display All Books.\n";
		cout << "\t[6] Show Total Books.\n";
		cout << "\t[7] Main Menu.\n";
		
		cout << "==========================================================\n";

		_PerformBookManagementMenue((enBookManagementMenueOptions)_ReadBookManagementMenueOption());

	}

};

