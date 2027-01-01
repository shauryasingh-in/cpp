//Given a non-negative integer N, write a C++ program to calculate the sum of all its digits.
// Day 001: Date: 01-01-2027

#include <iostream>
using namespace std;
int main() {
    int n, sum=0;
    cout<<"Enter a number: ";
    cin>>n;
    while (n>0) {
        sum+=n%10;
        n/=10;
    }
    cout<<"Sum of digits: "<<sum<<endl;
    return 0;
}