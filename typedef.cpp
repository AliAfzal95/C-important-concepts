

        /*In C++, you can create synonyms or aliases to a previously defined data type by
          using the typedef statement. The general syntax of the typedef statement is:
          typedef existingTypeName newTypeName;
          */

#include<iostream>
using namespace std;

typedef char ASSCI;
typedef double real;
//create your own boolean data type using typedef
typedef int Boolean;
const Boolean True = 1;
const Boolean False = 0;

int main(){

    ASSCI a = 'A';
    cout << a << endl;

    real b = 52.311556;
    cout << b << endl ;

    Boolean flag = True;
    cout << flag;


    
    return 0;
}