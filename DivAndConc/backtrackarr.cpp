#include<iostream>
using namespace std;

void print(int arr[], int n ){
    for (int i= 0; i<=n; i++){
        cout <<arr[i]<< endl ;
    }
}
void backtrack(int arr[],int i , int n ){
    if(i==n){
        print(arr,n);
    }
    arr[i] = i + 1;         // Make a change
    backtrack(arr, i + 1, n);
    
}