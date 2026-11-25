#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

void getInput(int& population, int& birth, int& death, int& years);
void displayProjection(int population, int birth, int death, int& years); 

int main() {
	int population = 0;
	int birth = 0;
	int death = 0;
	int years = 0;

	getInput(population, birth, death, years);

	displayProjection(population, birth, death, years);
	return 0;
}

void getInput(int& population, int& birth, int& death, int& years) {
	do {
		cout << "Enter size of population (Minimum 2): ";
		cin >> population;

		if (population < 2) {
			cout << "Invalid Population." << endl;
		}
	} while (population < 2);

	cout << "Enter approximate number of births (Annually): ";
	cin >> birth;

	cout << "Enter approximate number of deaths (Annually): ";
	cin >> death;

	do {
		cout << "Enter number of projected years (Minimum 1): ";
		cin >> years;

		if (years < 1) {
			cout << "Invalid Year." << endl;
		}
	} while (years < 1);
}

void displayProjection(int population, int birth, int death, int years) {
	double currentP = static_cast<double>(population);

	for (int year = 1; year <= years; year++) {
		double birthrate = static_cast<double>(birth) / currentP;
		double deathrate = static_cast<double>(death) / currentP;

		double newP = currentP * (1.0 + birthrate) * (1.0 - deathrate);
		int projectedP = static_cast<int>(round(newP));

		cout << "Projected population for Year " << year << " is " << projectedP << endl;

		currentP = static_cast<double>(projectedP);
	}
}
