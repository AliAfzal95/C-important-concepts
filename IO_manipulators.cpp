#include<iostream>
#include<iomanip>
using namespace std;
int main() {
	//illustration of IO manipulators

	cout << 12.00 << endl;                      //displays 12
	cout << showpoint << 12.00 << endl;			//displays 12.0000   (shows float upto 4 decimal places)
	cout << fixed << 12.00 << endl;				//displays 12.000000 (fix 6 decimal places float number)
	cout << setprecision(2) << 12.000000 << endl;    //displays 12.00  (restricts to show mentioned decimal places)

	//We Does't need to specify the MANIPULATORS for each output. It will work for the rest of the outputs. AS:

	cout << 12.0 << endl;   //showpoint, fixed, and setprecision will be implemented on this output

	cout.unsetf(ios::fixed);
	cout.unsetf(ios::showpoint);
	cout << 12.0 << endl;            //displays 12

	cout << setw(5) << 15 << endl;        //displays 15 after leaving 5 white spaces to the right

	//Additional Input/Output Manipulators are on page 144 of Book	
}