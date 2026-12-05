#include <iostream>
using namespace std;

int Poer(int x, int n){
    if (n==1) return x;
    if (n==0) return 1;
    
    return x*Poer(x,n-1);
}

int main (){
    cout<<Poer(2,2);
    return 0;
}


// int power(int x, int n){
//     if (n==0||n==1) return x;

// }