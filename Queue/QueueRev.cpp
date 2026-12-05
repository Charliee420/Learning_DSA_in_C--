#include<iostream>
#include<queue>
#include<stack>
using namespace std;


void QueueRev(queue<int> &q){
    stack<int> s;
    while(!q.empty()){
        s.push(q.front());
        q.pop();
    }

    while(!s.empty()){
        q.push(s.top());
        s.pop();
    }
}


int main(){
    queue<int> qu;
    for(int i=1;i<=10; i++){
        qu.push(i);
    }

    QueueRev(qu);

    while(!qu.empty()){
        cout<<qu.front()<<" ";
        qu.pop();
    }
    cout<<endl;
    return 0;
}