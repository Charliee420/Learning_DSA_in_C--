#include<iostream>
#include<stack>
using namespace std;


void revrse(string str){
    stack<int> s;
    string ans;
    for (int i=0; i<=str.size(); i++){
        s.push(ans[i]);
    }
    while (!s.empty()){
        cout<<s.top();
        s.pop();
    }
}

int main (){
    string a="abcd";
    revrse(a);
    return 0;
}