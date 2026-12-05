#include <iostream>
using namespace std;

int tp(int n){
    if (n==1||n==0) return 1;
    return tp(n-1)+ tp(n-2);
}

int main (){
    int n=5;
    cout<< tp(n);
    return 0;
}