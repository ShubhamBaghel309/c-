#include<iostream>
#include<string>
using namespace std; 
int main(){
// //     cout<<"hello world \n";
// //     int x,y,z;
// //     x=y=z=0;
// // cout<<"x="<< x<<"\n";

// // // Student data
// // int studentID = 15;
// // int studentAge = 23;
// // float studentFee = 75.25;
// // char studentGrade = 'B';

// // // Print variables
// // cout << "Student ID: " << studentID << "\n";
// // cout << "Student Age: " << studentAge << "\n";
// // cout << "Student Fee: " << studentFee << "\n";
// // cout << "Student Grade: " << studentGrade << "\n";
// string mystr="shubham";
// mystr.append(" baghel");
// // // The substr function is used to extract a subset of characters from a string.
// // // It takes two parameters: the starting position and the length of the subset.
// // // If the length is not specified, it defaults to the end of the string.

// // // Use case 1: Extracting a subset from the beginning
// // cout << mystr.substr(0, 5) << endl; // Output: shuba

// // // Use case 2: Extracting a subset from a specific position
// // cout << mystr.substr(3, 4) << endl; // Output: ham b

// // // Use case 3: Extracting a subset to the end of the string
// // cout << mystr.substr(3) << endl; // Output: ham baghel

// // // Use case 4: Extracting a single character
// // cout << mystr.substr(5, 1) << endl; // Output: b

// // // Use case 5: Extracting a subset with a length greater than the remaining characters
// // cout << mystr.substr(10, 5) << endl; // Output: hel (only the remaining characters are extracted)

// // cout<< mystr.find('m')<<"\n";
// // cout<<mystr;

// mystr.replace(mystr.find("shub"), 4, "bham");
// cout<<mystr;

// string fullname;
// cout<<"enter your full name ";
// getline(cin,fullname);
// cout<<"your full name is "<<fullname;

// int x,y;
// x=10,y=5;
// cout<<max(x,y)<<'\n';
// if (max(x,y) == 10) {
//     cout << "max is " << x;
// }

// int x=20;
// string result=(x<18) ? "good morning" :"good evening";
// cout<<result ;
int myNumbers[5] = {10, 20, 30, 40, 50};
for (int i : myNumbers) {
  cout << i << "\n";
}
return 0;


}

