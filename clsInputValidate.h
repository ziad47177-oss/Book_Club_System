#pragma once
#include <iostream>
#include <string>

using namespace std;
class clsInputValidate
{
private :


public:

	static bool IsNumberBetween(int Number, int From, int To) {
		return (Number >= From && Number <= To);
	}
	static bool IsNumberBetween(short Number, short From, short To) {
		return (Number >= From && Number <= To);
	}

	static int ReadIntNumber(string ErrorMessage = "Invalid Number, Enter again\n")
	{
		int Number;
		while (!(cin >> Number)) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << ErrorMessage;
		}
		return Number;
	}

	static short ReadShortNumber(string ErrorMessage = "Invalid Number, Enter again\n")
	{
		short Number;
		while (!(cin >> Number)) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << ErrorMessage;
		}
		return Number;
	}



	static int ReadIntNumberBetween(int From, int To, string ErrorMessage = "Number is not within range, Enter again\n") {
		int num = ReadIntNumber();

		while (!IsNumberBetween(num, From, To)) {
			cout << ErrorMessage;
			num = ReadIntNumber();
		}

		return num;
	}

	static short ReadShortNumberBetween(short From, short To, string ErrorMessage = "Number is not within range, Enter again\n") {
		short num = ReadShortNumber();

		while (!IsNumberBetween(num, From, To)) {
			cout << ErrorMessage;
			num = ReadShortNumber();
		}

		return num;
	}


	static string ReadString() {
		string S1 = "";
		getline(cin >> ws, S1);
		return S1;
	}


};


