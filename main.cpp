#include <iostream>
#include <iomanip>
#include <stdlib.h>

using namespace std;


float FtoC(float temp_f);
float FtoK(float temp_f);
float CtoF(float temp_c);
float CtoK(float temp_c);
float KtoC(float temp_k);
float KtoF(float temp_k);

float ask_F(void);
float ask_C(void);
float ask_K(void);

float check(float temp, char unit);

void show_menu(void);


const float K_limit = 0;
const float C_limit = -273.15;
const float F_limit = -459.67;
const float invalid_temp = -999.9;


float FtoC(float temp_f) {
	return (temp_f - 32.0) * (5.0 / 9.0);
}


float FtoK(float temp_f) {
	return (temp_f + 459.67) * (5.0 / 9.0);
}


float CtoF(float temp_c) {
	return temp_c * (9.0 / 5.0) + 32.0;
}


float CtoK(float temp_c) {
	return temp_c + 273.15;
}


float KtoC(float temp_k) {
	return temp_k - 273.15;
}


float KtoF(float temp_k) {
	return temp_k * (9.0 / 5.0) - 459.67;
}


float ask_F(void) {
	float temp;
	cout << "Enter temperature (F): ";
	cin >> temp;
	return temp;
}


float ask_C(void) {
	float temp;
	cout << "Enter temperature (C): ";
	cin >> temp;
	return temp;
}


float ask_K(void) {
	float temp;
	cout << "Enter temperature (K): ";
	cin >> temp;
	return temp;
}


float check(float temp, char unit) {
	if (
			(unit == 'F' && temp < F_limit)
		|| (unit == 'C' && temp < C_limit)
		|| (unit == 'K' && temp < K_limit)
		) {
		return invalid_temp;
	}
	return temp;
}


void show_menu(void) {
	cout << "1 - convert Fahr -> Cels" << "\n";
	cout << "2 - convert Fahr -> Kelv" << "\n";
	cout << "3 - convert Cels -> Fahr" << "\n";
	cout << "4 - convert Cels -> Kelv" << "\n";
	cout << "5 - convert Kelv -> Cels" << "\n";
	cout << "6 - convert Kelv -> Fahr" << "\n";
	cout << "7 - exit program" << "\n";
	cout << endl;
	return;
}


int main(void) {
	//cout << "Hello, World!" << "\n";
	int option;
	float orig_temp, conv_temp;
	char orig_unit, conv_unit, tmp;

	while (1) {
		system("cls");
		show_menu();
		cout << "Enter option: ";
		cin >> option;
		//cout << "DEBUG: option=" << option << "\n";

		// check if option is valid or exit was selected
		if (!(option >= 1 && option <= 6)) {
			break;
		}

		switch (option) {
		case 1:  // Fahr -> Cels
			orig_unit = 'F';
			conv_unit = 'C';
			orig_temp = ask_F();
			break;
		case 2:  // Fahr -> Kelv
			orig_unit = 'F';
			conv_unit = 'K';
			orig_temp = ask_F();
			break;
		case 3:  // Cels -> Fahr
			orig_unit = 'C';
			conv_unit = 'F';
			orig_temp = ask_C();
			break;
		case 4:  // Cels -> Kelv
			orig_unit = 'C';
			conv_unit = 'K';
			orig_temp = ask_C();
			break;
		case 5:  // Kelv -> Cels
			orig_unit = 'K';
			conv_unit = 'C';
			orig_temp = ask_K();
			break;
		case 6:  // Kelv -> Fahr
			orig_unit = 'K';
			conv_unit = 'F';
			orig_temp = ask_K();
			break;
		}

		orig_temp = check(orig_temp, orig_unit);
		if (orig_temp == invalid_temp) {
			cout << "Invalid temperature value for (" << orig_unit << ")!" << endl;
			break;
		}

		switch (option) {
		case 1:  // Fahr -> Cels
			conv_temp = FtoC(orig_temp);
			break;
		case 2:  // Fahr -> Kelv
			conv_temp = FtoK(orig_temp);
			break;
		case 3:  // Cels -> Fahr
			conv_temp = CtoF(orig_temp);
			break;
		case 4:  // Cels -> Kelv
			conv_temp = CtoK(orig_temp);
			break;
		case 5:  // Kelv-> Cels
			conv_temp = KtoC(orig_temp);
			break;
		case 6:  // Kelv -> Fahr
			conv_temp = KtoF(orig_temp);
			break;
		}

		cout << "\n";
		cout << "Original temperature (" << orig_unit << "): " << orig_temp << "\n";
		cout << "Converted temperature (" << conv_unit << "): " << conv_temp << "\n";
		cout << "\n";
		cout << "press enter to continue...";
		system("pause");
	}

	return 0;
}
