// #include<iostream>
// using namespace std;
// int f(int a){
//     if(a<=1) return a;
//     int last = f(a-1);
//     int slast = f(a-2);

//     return last + slast;

// }

// int main(){

// cout << f(4);




//     return 0;
// }


// PRINTING ALL SUB SEQUENCES 

#include<iostream>
#include<vector>
using namespace std;

void print(int ind , vector<int> &ds,int arr[], int n) {
    if(ind ==n){
        for(auto it : ds) {
            cout << it << " ";
        }
        if(ds.size()==0){
            cout << "NULL";
        }
        cout << endl;
        return;
    }
    // TAKE OR PICK THE PARTICULAR INDEX INTO SUBSEQUENCE
    ds.push_back(arr[ind]);
    print(ind +1, ds,arr ,n);
    ds.pop_back();

    //  NOT TAKING THIS ELEMENT IN THE SUBSEQUENCE 
    print(ind +1,ds,arr,n);
}

int main(){
    int arr[] = {3,1,2};
int n = 3;
    vector<int> ds;
      
    print(0,ds,arr,n);





    return 0;
}