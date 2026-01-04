

#include<iostream>
using namespace std;


int change(int* a, int* b){
    *a += 10;
    *b += 11;
}

int main(){

    //Pointers are used to point to the memory address of a variable...

         //lets say
    int x = 10;

    int* ptr;   //now ptr is a pointer to integer and we can use it to point the address of int var or constant

    //also be int* ptr = &x;
    ptr = &x;   //points to the memory location of variable x

    cout << ptr << endl;   //display the memory address of variable x

        //dereferencing Pointers
    //pointer deference means it will point to the value stored at memory location to which pointer is refering
   
    cout << *ptr << endl;  //display the value of variable x (Display value stored at address of x)

        //we can also change the value of pointed variable by changing the value of derefered pointer

    *ptr = 15;
     cout << x << endl;


        //NULL POINTERS
        //If we are not sure initially that our pointer points to which memory location?? 
        //then it is a good practice to use NULL pointers.NULL Pointers mean initializing the pointer to null value


        int* nullPtr = NULL;
        cout << nullPtr << endl;      //Shows Null memory 

        //The statement below is not allowed as there is no vlaue at Null memory...
        //cout << *nullPtr << endl;    //.. Exception in VISUAL STUDIO


    //In the same way we can use pointers of other types as:

    double val;
    double* dobPtr = &val;
    *dobPtr = 20.3652;

    cout << dobPtr << endl;
    cout << *dobPtr << endl;


    //We can also use auto keyword with pointer type so it will store address of any type of variable 

    char a = '$';
    char* ptr_2 = &a;
    cout << ptr_2 << endl;       //This will not show the address of char a, instead it will show character Stored in a and 
                                 //some random meaningless characters. This is because character Pointers stores cStrings
                                 //and cStrings end with a null character '\0'. As there is no null character in char a 
                                 //so vlaue of a and meaningless chracters will be displayed...
    cout << *ptr_2 << endl;

    string str = "Hello, World";
    auto* strPtr = &str;
    cout << strPtr << endl;
    cout << *strPtr << endl;


    //Pointers in functions

    int y = 7;
    int z = 8;
    cout << "y and z before change: " << y << " " << z << endl;
    change(&y,&z);
    cout << "y and z After change: " << y << " " << z << endl;


    return 0;
}