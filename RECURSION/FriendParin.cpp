#include <iostream>
using namespace std;

int PainrF(int n){
    if(n==1||n==2){
        return n;
    }
    return PainrF(n-1)+ (n-1)*PainrF(n-2);
}

int main (){
    cout<<PainrF(4)<<endl;
    return 0;
}