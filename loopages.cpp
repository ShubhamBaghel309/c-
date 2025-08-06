#include<iostream>
using namespace std;
int main(){
    int age[8]={13,45,67,54,63,23,25,69};
    int arrsize=sizeof(age)/sizeof(age[0]);
    int i=0,sum=0;
    for(i=0;i<arrsize;i++){
        sum=sum+age[i];
    }
    int avg=sum/arrsize;
    cout<<"Average is: "<<avg<<'\n';
    return 0;
}