#include<iostream>
using namespace std;
int main(){
    long long sum=0;
    for (int i = 0; i < 10000000; i++)
    {
        sum += i;
        cout << sum << "\n";
    }
    
    return 0;
}