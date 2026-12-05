#include <iostream>
using namespace std ;


void DecPrint(int n ){
    if (n==0){
        return ;
    }
    cout <<n <<" ";
    DecPrint(n-1);
}

int main (){
    DecPrint(10);
    // cout <<ans;
    return 0;
}