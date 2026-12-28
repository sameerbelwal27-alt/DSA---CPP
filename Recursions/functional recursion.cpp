#include<iostream>
#include<algorithm>
using namespace std;
// REVERSING ARRAY USING 2 POINTERS

void reverse_array(int arr[], int l,int r){
    if(l>=r) return;
    swap(arr[l] ,arr[r]);

    reverse_array(arr,l+1, r-1);

}

int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i =0;i<n ; i++){
        cin >> arr[i];
    }


reverse_array(arr , 0,n-1);

cout << "After Reverse" << endl;

for(int i =0;i<n ; i++){
        cout << arr[i];
    }




    

    return 0;
}







#include<iostream>
#include<algorithm>
using namespace std;
// REVERSING ARRAY USING SINGLE  POINTERS

void reverse_array(int arr[], int start , int n){
    if(start >= n/2) return;
    swap(arr[start], arr[n- start-1]);

    reverse_array(arr,start + 1 ,n );

}

int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i =0;i<n ; i++){
        cin >> arr[i];
    }


reverse_array(arr ,0 ,n);

cout << "After Reverse" << endl;

for(int i =0;i<n ; i++){
        cout << arr[i];
    }






    return 0;
}