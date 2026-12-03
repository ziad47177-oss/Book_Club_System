#pragma once
#include <iostream>

using namespace std;
class clsDisplayAllMembersScreen
{
private :



public :

	static void ShowDisplayAllMembersScreen()
	{
		cout << "==========================================================\n";
		cout << "\t\tDisplay All Members Screen\n";
		cout << "==========================================================\n";

		cout << "\n\nDisplay All Members : \n";
		cout << "-------------------------------------------------------------------------------------\n";

		Members.Display();

	}

};

