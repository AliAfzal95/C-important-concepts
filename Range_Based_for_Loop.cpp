
            /*NOTE: See page 551[chapter:8] of C++ by DS Malik book for details of Range Based Loop*/

#include<iostream>
using namespace std;


int main() {

	int arr[10]{};   //all elements of array are initialized to zero...
	cout << "Enter 5 elements in Array: " << endl;

	for (int i = 0; i < 5; i++) {
		cin >> arr[i];
	}

	cout << "You Entered: ";
	for (auto num : arr) {
		cout << num << " ";
	}
        //In range-based loops we declare a variable inside a loop that will automatically initialized to 
        //first element of array as  'num = arr[0]'  and then put a colon and write the array name. The 
        //range-based loop by default starts at 0 and traverses the entire array. The data type of variable 
        //num should be same as data type of array or we can also use auto declarition...
        //The for statement in the following loop is read as “for each num in arr.”
        //We can not use range based loops in User-defined functions. It can only be used in main()

	return 0;
}