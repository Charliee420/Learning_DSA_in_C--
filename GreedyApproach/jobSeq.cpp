#include<iostream>
#include<vector>
// #include<algorithm>
#include <algorithm>

using namespace std;

bool compare(pair<int , int > p1 , pair<int , int >p2 ){
    return p1.second > p2.second;
}

int maxProfitJob(vector<pair<int,int>> j){
    sort(j.begin(), j.end(), compare);

    int profit = j[0].second;
    int safeDeadline = 2;

    for (int i =1; i<j.size();i++){
        if(j[i].first >= safeDeadline){
            profit += j[i].second;
            safeDeadline ++;
        }

    }
    cout<<"end of progeamme";
    return profit;
}
int main (){
    int n=4;
    vector<pair<int, int>> Jobs(n,make_pair(0,0));
    Jobs[0]= make_pair(4,20);
    Jobs[1]= make_pair(1,10);
    Jobs[2]= make_pair(1,40);
    Jobs[3]= make_pair(1,30);

    maxProfitJob(Jobs);
    return 0;
}