
#include<iostream>
#include<vector>
#include<string>
using namespace std; 
int main(){

        /*
            Vectors are mostly used to declare Array of strings dynamically in C++.
            Although We can also use Vectors for allocating dynamic memory for arrays of other data types.

        */


    //DEFINING  STRINGS  USING  VECTORS...

    vector<string> str(10);   //Requesting memory of 10 Strings on heap... It is like string str[10];  on Stack
		//Now we can only Enter 10 or less elements in str...
	int n; 
	cout << "How many Names (max 10): ";
	cin >> n;
	cin.ignore();     //if we don't use this then a new line char '\n' will be stored on first(0) index of str
	for (int i = 0; i < n; i++) {
		getline(cin, str[i]);
	}
	cout << "Size of String Array is: " << str.size() << endl;
	for (int i = 0; i < n; i++) {
		cout << str[i] << endl;
	}



	//If we are not sure about the size of String Array then we have multiple ways to declare string vector.
	//Such as asking the user that How many inputs he will do...

	/*int in;
	cout << endl << endl << "How many inputs: ";
	cin >> in;
	cin.ignore();
	vector<string> str_A(in);    //Now we can simplay go with loops to do input and output in String Array...
	for (int i = 0; i < in; i++) {
		getline(cin, str[i]);
	}*/


	//If the User is not sure about how many entries he will do. We can decide this on Runtime as:

	vector<string> str_B;
	cout << endl << "Enter Names Below: (Type \"end\" to terminate)..." << endl;
	//To input data in vector of undefined size we use the following push_back() method
	// str_B.push_back("A");
	// push_back() can also be used with vector of defined size. but it is mandatory to use it for vectors of undefined size
	//Now to do multiple entries in str_B array of undefined size (size will be determined on Runtime)
	//We must have a temp string as:

	string temp;
	while (1) {
		getline(cin, temp);
		if (temp == "end")
			break;
		str_B.push_back(temp);
	}
	cout << endl << str_B.size() << endl;
	for (int i = 0; i < str_B.size(); i++) {
		cout << str_B[i] << endl;
	}
	cout << endl << endl;




    /*
        We can utilize vectors for other data types as we did with strings ...
    */
    
    //1D integer vector array
    vector <int> arr;
    cout<<"Size of arr Vector is: "<<arr.size();    //0
    cout<<endl<<endl;
    int num; 
    for(int i=0; i<5; i++){
        cin>>num;
        arr.push_back(num);
    }

    cout<<endl<<endl;
    for(int i=0; i<5; i++){
        cout<<arr[i]<<" ";
    }

    vector <int> arrB;
    for(int i=0; i<5; i++){
        cin>>num;
        arrB.push_back(num);
    }

    
    for(int i=0; i<5; i++){
        if(arr[i] == arrB[i])
            cout<<"Elements equal"<<endl;
        else
            cout<<"Elements not equal"<<endl;
    }





    cout<<endl<<endl;

    //2D vector int array   (array of vector to vector)
    const char* msg = "Enter 4x4 elements in the grid: ";
	cout << msg << endl;

	int row, col;
	row = col = 4;

	vector<vector<int>>arr_B(row);
	/*
	On line 120 we created a 2D vector and assigned
	it a capacity of row = 4 units.
	*/
	for (int i = 0; i < row; i++) {
		arr_B[i] = vector<int>(col);
		/*
		We create a normal vector of capacity "col = 4" which
		in every iteration of the for loop will define the
		values inside of each row.
		*/
	}


	for (int i = 0; i < row; i++) {
		for (int j = 0; j < col; j++) {
			cin >> arr_B[i][j];
		}
	}

	for (int i = 0; i < row; i++) {
		for (int j = 0; j < col; j++) {
			cout << arr_B[i][j] << " ";
		}
		cout << endl;
	}

    
   

    return 0;
}