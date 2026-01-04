

#include<iostream>
using namespace std;

main(){

	enum courses {Algebra, Basic, Python, Cpp, philosophy, Analysis, Chemistry, history};
	//Identifiers in enums are referenced as integer values..  0,1,2,3,4,5,6,7  and so on... 
	
	courses registered;    //variable registered of data type courses...

		/*NOTE: IDENTIFIERS IN ONE ENUM CANNOT BE DEFINED IN ANY OTHER ENUM.
		  ALSO THERE IS NO DIRECT METHOD FOR INPUT/OUTPUT OF ENUMS BUT WE CAN DO IT INDIRECTLT AS FOLLOWS*/

	string course;
	cout << "Enter course name: ";
	cin >> course;

	if(course == "cpp"){
		registered = Cpp;
	}

	cout << registered << endl;    //3    

	/*arthmetic operations are not allowed on enum data types. So if we want to perform arthmetic on enums,
	  first we have to type cast it... As defined below*/

	//iterating through enums
	for(courses myCourse = Algebra; myCourse <= history;  myCourse = courses(myCourse+1)){
		cout << myCourse << endl;
	}
	

	return 0;
}