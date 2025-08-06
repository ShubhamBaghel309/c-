#include<iostream>
using namespace std;

int main(){
    struct{
        string carName;
        int model;
        int year;
    }mystruct1,mystruct2;

    mystruct1.carName="mustang";
    mystruct1.model=3;
    mystruct1.year=1969;

    mystruct2.carName="Thar";
    mystruct2.model=2;
    mystruct2.year=2010;
    

    cout<<mystruct1.carName<<" "<<mystruct1.model<<" "<<mystruct1.year<<'\n';
    cout<<mystruct2.carName<<" "<<mystruct2.model<<" "<<mystruct2.year;
    return 0;
}