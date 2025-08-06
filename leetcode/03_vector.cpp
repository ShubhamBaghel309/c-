#include<iostream>
using namespace std;
/*Basic Definition:
Vector is a dynamic container that can automatically resize itself when elements are added or removed s
Unlike arrays with fixed size, vectors can grow or shrink as needed s
Declaration:
vector<datatype> name;  // Basic syntax

You can declare vectors of any data type (int, double, char, string) s
Can also declare vectors of pairs or other complex data types s
Initialization Methods:
Empty vector: vector<int> v;
Vector with n elements of value x: vector<int> v(n, x) s
Vector with n zero elements: vector<int> v(n) s
Copy of another vector: vector<int> v2(v1) s
Adding Elements: Two main ways to add elements:
push_back(): Adds element at the end s
emplace_back(): Similar to push_back but generally faster s
Accessing Elements:
Using array-like indexing: v[i] s
Using iterators:
vector<datatype>::iterator it = v.begin();

Basic Operations:
v.size(): Returns number of elements s
v.back(): Returns last element s
v.pop_back(): Removes last element s
v.clear(): Removes all elements s
v.swap(v2): Swaps contents with another vector s
Insertion and Deletion:
Can insert elements at specific positions using insert() s
Can erase elements using erase() s*/


void explainVector (){
    vector<int> v;

    v.push_back(1);
    v.emplace_back(2);

    vector<pair<int, int>> vec;

    v.push_back({2,4});// emplace back is faster then push back
    v.emplace_back(6,7);// implace back automatically asume the 2 values as a pair and then insert it in the vector,while push_back needs an entry of pair using brackets.

    // defining a container where a lot of elements are already filled
    vector<int> v(5,100); // this creates a vector with 5 instances of 100.

    vector<int> v(5);// this creates a container with 5 instances of 0.
    // so here we are defining a vector of size 5 but we can also increase the size of the vector
    // suppose a vector is definied of size 5 but after filled fully also we can push any element , it will automatically dynamically increase the size to 6.
    // to  create a copy of this container v1 .
    vector<int> v(5,20);
    vector <int> v2(v1)

    //To access the elements we can simply use methods of array.
    // ex-> v[i] or we can use v.at(i).

    vector<int >::iterator it = =v.begin();
    it++;
    cout<< *(it)<< " ";

    vector<int>:: iterator it=v.end();
    vector<int>:: iterator it=v.rend();
    vector<int>:: iterator it=v.rbegin();

    cout << v[0] << " "<< v.at(0);// both the methods prints the same value
    cout << v.back() << " "; // prints last element 

    // to run loops 
    for(vector <int>::iterator it=v.begin(); it!=v.end();it++)
    



}   