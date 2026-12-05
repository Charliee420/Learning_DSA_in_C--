#include <iostream>
using namespace std ;

int linearS(int arr[], int n , int tar ){
    for (int i = 0 ; i<=n ; i++){
        if (arr[i]==tar){
            return i;
        }
    }
    return -1;
}


int main (){
    int arr[]={1,2,3,4,5,6,7,8,9};
    int n= sizeof(arr) / sizeof(arr[0]);
    int target=7;
    int result=linearS(arr,n,target);
    cout << result<<endl;
    return 0;
}