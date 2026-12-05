#include <iostream>
using namespace std;

int power(int n, int x){
    if (n==0){
        return 1;
    }
    int half = power(n/2, x);
    int halfsqr = half * half;

    if (n%2 != 0){
        halfsqr *= x;
    }
    return halfsqr;
}

int main (){
    int n =10 ;
    int x= 5;
    int ans = power(n,x);
    cout <<ans<<endl;
    return 0;

}