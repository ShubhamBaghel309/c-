#include<iostream>
using namespace std;

// int main() {
//     int n;
//     cin >> n;
//     for(int i=0;i<4;i++){
//         for(int j=0;j<4;j++){
//             cout<<"*"<<" "; 
//         }
//         cout<<endl;
//     }
// }

// int main(){
//     int n;
//     cin>>n;
//     for(int i=0;i<n;i++){
//         for(int j=0;j<=i;j++){
//             cout<<" * ";
//         }
//         cout<<endl;
    
// }
// return 0;
// }

// int main(){
//     int n;
//     cin>>n;
//     for(int i=0;i<n;i++){
//         for(int j=n;j>i;j--){
//             cout<<" * ";
//         }
//         cout<<endl;
//     }
//     return 0;
// }

int main(){
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=n;j>i;j--){
            cout<<" * ";
        }
        cout<<endl;
    }
    return 0;
}