#include<iostream>
using namespace std;
void f(int i,int n){
    if(i>n)
    return;
    cout <<"Sameer"<< endl;
    f(i+1,n);

}

int main(){
    int n;
    cout << "Enter n : " << endl;
    cin >> n;
    f(1,n);






    return 0;
}


//  QUESTION 2 PRINTING FROM 1 TO N USING RECURSION 




#include<iostream>
using namespace std;
void f(int i,int n){
    if(i>n)
    return;
    cout << i << " ";
    f(i+1,n);

}

int main(){
    int n;
    cout << "Enter n : " << endl;
    cin >> n;
    f(1,n);






    return 0;
}



// QUESTION 3 PRINTING FROM N TO 1 USING RECURSION











#include<iostream>
using namespace std;
void f(int i,int n){
    if(i < 1)
    return;
    cout << i << " ";
    f(i-1,n);

}

int main(){
    int n;
    cout << "Enter n : " << endl;
    cin >> n;
    f(4,n);






    return 0;
}