#include <iostream>

using namespace std;
bool status;
int getInput();
bool isLeap(int year);
void computeWorkDays(bool status, int year, int);
int year, holiday;
int getHoliday();

int main() {

	year = getInput();
	status = isLeap(year);
	holiday = getHoliday();
	computeWorkDays(status, year, holiday);

	return 0;
}

int getInput() {

	cout << "Enter year: ";
	cin >> year;
	return year;
}

bool isLeap(int year) {
	bool status;
	if (year % 4 == 0)
		status = true;
	else
		status = false;
	return status;
}

void computeWorkDays(bool status, int year, int holiday) {
	cout << "Working days for " << year << " is ";
	if (status == true)
		cout << 366 - 52 * 2 - holiday;
	else
		cout << 365 - 52 * 2 - holiday;
	cout << endl;
	return;
}

int getHoliday() {
	int holiday;
	cout << "Enter number of national holidays: ";
	cin >> holiday;
	return holiday;
}
