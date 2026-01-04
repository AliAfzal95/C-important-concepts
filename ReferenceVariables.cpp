

#include<iostream>
using namespace std;

void changeValue(int& var1, int& var2){
        var1++;
        var2++;
}

int main(){
    
    //Before wo go to the pointers, lets lookup for the memory address or reference variables...

    int a = 10;
    //this will print the memory address of a...
    cout << "Memory address of a is: " << &a << endl;

    //lets make a reference variable to a...
    int& b = a;    //it will point to the memory location of variable a
    cout << "Memory address of a using reference is: " << &b << endl;     //a and b will have same memory address
                                                                          //as b is referencing to a...
    cout << "value of a is: " << b << endl;
    //we can change the value of a using b(reference variable)..
    b = 20;
    cout << "Now value of a after changing is: " << a <<endl;
                /*In-short we can say b is alias of a. Any change we make to b will be applied to a*/


    cout << endl;
    cout << endl;

    //Reference variables in functions...
    //make two variables and initilize them

    int x = 15;
    int y = 20;
    cout << "Value of x before passing to function: " << x << endl;
    cout << "Value of y before passing to function: " << y << endl;
    
    changeValue(x,y);

    cout << "Value of x after passing to function: " << x << endl;
    cout << "Value of y after passing to function: " << y << endl;


    /*
      We can say we pass parameters to functions as reference variables when we want values of variables
      to be changed after operations performed on that variables in function... OR we want to return more
      than one value from our function
    */


    return 0;
}