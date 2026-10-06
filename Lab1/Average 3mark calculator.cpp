#include <iostream>

using namespace std;

int mark1, mark2, mark3;
float average;

int main()
{
	cout << "Please input mark1, mark2 and mark3:"<<endl;
	cin >> mark1 >> mark2 >> mark3;
	average = (mark1 + mark2 + mark3) / 3;
	cout << "Your average mark is " << average;
}

return 0;