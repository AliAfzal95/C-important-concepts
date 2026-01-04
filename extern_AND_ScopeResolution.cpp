
    //:: is called scope resolution operator 

#include<iostream>
using namespace std;

int x = 20;   //global variable


int main(){


    int x=15;
    cout<<x;            //15
    cout << ::x;        //it will access the global variable x
        //Scope resolution operator is vary useful for some other operations too...
        //it is used to access the scope of a variable (READ chap 7 in Book)



        //if we created the i variable before main(global) then it could be accessed in main
        //without using extern keyword but if any variable is defined after main or somewhere else
        //(mainly useful when we are working in multiple files). Then we can create 
        //variable followed by data type and extern keyword that will tell the compiler that 
        //the specific variable has must been defined somewhere

        //NOTE:  by making an extern variable we are just telling the complier that 
        //the variable(with same name) has must been defined somewhere but cannot initialize 
        //extern variable...
    extern int i;
    cout<<i;

    return 0;
}

int i = 10;