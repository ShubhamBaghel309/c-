#include<iostream>
using namespace std;

int main(){
    int age[8]={100,20,30,49,5,6,7,8};
    int lowest=age[0];
    int arrlen=sizeof(age)/sizeof(int );
    for(int i=0;i<arrlen;i++){
        if(age[i]<lowest){
            lowest=age[i];

        }
    }
    cout<<"lowest age is "<<lowest;
    return 0;
}