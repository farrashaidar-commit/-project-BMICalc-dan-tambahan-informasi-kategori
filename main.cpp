#include <iostream>
#include <cmath> // untuk pow()
#include <iomanip>// untuk fixed dan setprecision

using namespace std;

int main()
{
	cout << "BMI calculator" << endl;
	cout << "------------------" << endl;
	cout << "weight (kg) :";
	double weight;
	cin >> weight;
	cout << "height (m) :";
	double height;
	cin >> height;
	double bmi = weight / pow(height, 2);
	cout << fixed << setprecision(2);
	cout << "your BMI is \"" << bmi << "\"" << endl;
	 
	if (bmi < 18.5)
		cout << "okey kamu ideal" << endl;
	else if (bmi >= 18.5 && bmi <= 22.99)
		cout << "yaaa kamu normal, BAGUS BAGUS'" << endl;
	else if (bmi >= 23 && bmi <= 24.99)
		cout << "pertanda ini" << endl;
	else
		cout << "pindah alam kau sana" << endl;

	system("pause");
	return 0;
}


	