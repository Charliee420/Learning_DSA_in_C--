#include<iostream>
using namespace std;

int binaryS(int arr[], int st, int end, int tar ){
    if (st>end) return -1;
    int mid = st+(end-st)/2;
    if (tar == arr[mid]){
        return mid;
    }
    if (tar<arr[mid]){
       return binaryS(arr , st , mid-1 , tar);
    }
    if(tar > arr[mid]){
        return binaryS(arr,mid+1,end,tar);
    }
}


int main (){
    int arr[]={1,2,3,4,5,6,7,8,9};
    int st=0;
    int n= sizeof(arr) / sizeof(arr[0]);
    int target=7;
    int result=binaryS(arr,st,n,target);
    cout << result<<endl;
    return 0;
}