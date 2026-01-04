

            /*
                There is a detailed information given on structs in DS. Malik C++ Book.
                Although Structs are used to define User-defined Data Type. Unlike arrays 
                which contains multiple data items of the same type, we can define different
                type of data items in struct and then that struct will work as a new Data Type   
                for us. We can access the data items of struct by defining an object 
                of StructType in main(). (NOTE: There seems no visible difference in Struct and Classes in C++,
                                      although, Struct are in C++ due to backward comopatibility to C
                                      moreover, data Items of struct are by default Public:  and data items
                                      of Classes are by default Private:   ...
                                      Another major Programmer's defined difference b/w Structs and 
                                      Classes is that Structs should only be Used when we need to specify
                                      our own Data Type. WhereAs Classes should be Used for proper 
                                      Object Oriented Programming.)
                Whereas, in Unions we can declare multiple data items of different types and can only 
                use one of the defined data items...     
            */        

#include<iostream>
using namespace std;

struct MobileType{

public:                    //by default public, no need to specify
            //these are called member variables
    string model, color, brand, platform;
    int price;

            //membber method/function
    void showInfo(){
        cout << "Brand: " << brand << endl;
        cout << "Model: " << model << endl;
        cout << "Color: " << color << endl;
        cout << "Price: " << price << endl;
    }

    //There are also constructors and setters and getters, Private: members of Structs
    //but these are majorly associated with Classes, although we will look at them in some
    //of our Basic projects on Structs

};

union Currency{
    int dollar;
    int rupee;
    int AED;
    int euro;
};

typedef MobileType CellPhone;

int main(){

    MobileType mobile_1;   //we can use CellPhone instead of MobileType
    mobile_1.brand = "Samsung";
    mobile_1.model = "Galaxy S10";
    mobile_1.color = "Grey";
    Currency price;
    price.dollar = 999;  //as we used dollar from union, so all other members of union can'not be accessed
    mobile_1.price = price.dollar;

    mobile_1.showInfo();

    //we can also declare arrays of our defined data Type Struct as:
    CellPhone mobile[3] = {/* 
                            "model", "color", "brand", "plateform", price
                            "model", "color", "brand", "plateform", price
                            "model", "color", "brand", "plateform", price
                         */};
    return 0;
}