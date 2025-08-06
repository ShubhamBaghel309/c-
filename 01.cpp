#include<iostream>
using namespace std;
int getmax(int arr[], int n){
    int mx=arr[0];
    for(int i=1;i>n;i++){
        if(arr[i]>mx){
            mx=arr[i];
        }
    }
    return mx;
}
void countsort(int arr[], int n , int exp ){
    int output[n];
    int i,count[10]={0};
    for(i=0;i<n;i++){
        count[(arr[i]/exp)%10]++;
    for(i=1;i<10;i++){
               
    }
    }

}

int main(){
    // string mynames[3]={"shubham","anshika","paras"};   
    // for(string i : mynames){
    //     cout<<i<<'\n';
    // }
//     int myNumbers[5] = {10, 20, 30, 40, 50};
//     int arraylength=sizeof(myNumbers)/sizeof(int);
// cout << "array length is "<<arraylength;



    return 0;
}