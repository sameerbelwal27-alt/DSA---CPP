#include<iostream>
using namespace std;

void f(int i,int  n) {
    if(i > n)
    return;
cout << "Still going" << endl;
f(i+1 ,n);
}

void z(int i, int n){
    if(i>n)
    return;

    cout << i << " ";
    z(i+1,n);
}

int main(){

    int n;
    cout << "Enter n " << endl;
    cin >> n;

    // f(1,n);

    z(0,n);









    return 0;
}