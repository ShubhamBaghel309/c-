#include<iostream>
#include<vector>
using namespace std;

int reverse(int x) {
        // int size=log(x)+1;
        vector<int> arr;
        while(x>0){
            int last_digit=x%10;
            arr.push_back(last_digit);
            x=x/10;

            }
            for(int i=0;i<arr.size();i++){
                cout<<arr[i];
        }}


int main(){
    int n;
    cin>>n;
    reverse(n);
    
    

return 0;
}