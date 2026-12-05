#include<iostream>
#include<queue>
using namespace std ;

void interchange(queue<int> &origi){
    queue<int> firstHalf;
    int n = origi.size();

    for (int i = 0; i < n/2; i++)
    {
        firstHalf.push(origi.front());
        origi.pop();
    }

    while(!firstHalf.empty()){
        origi.push(firstHalf.front());
        firstHalf.pop();

        origi.push(origi.front());
        origi.pop();
    }
    
    

}



int main (){

    queue<int> hel;

    for(int i=1; i<=10; i++){
        hel.push(i);
    }

    interchange(hel);

    // for(int j=0;j<=hel.size();j++){
    //     cout<<hel.front()<<" ";
    //     hel.pop();
    // }

    while (!hel.empty())    
    {
        cout<<hel.front()<<" ";
        hel.pop();
    }
    

    return 0;

}