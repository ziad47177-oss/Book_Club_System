#pragma once
#include <iostream>

using namespace std;
class clsTotalMembersScreen
{
private :


public :

	static void ShowTotalMembersScreen()
	{
		cout << "==========================================================\n";
		cout << "\t\tTotal Members Screen\n";
		cout << "==========================================================\n";

		cout << "\n\nTotal Members : \n";
		cout << "---------------------------------------\n";

		cout << "\nTotal Members : " << Members.Size() << endl;

	}

};
