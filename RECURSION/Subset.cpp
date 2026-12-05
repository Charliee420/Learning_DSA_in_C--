#include<iostream>
#include<vector>
using namespace std ;


void print(vector<int>&arr){
    for (int i : arr){
        cout<< i<<" ";
    }
    cout<<endl;
}

void Subset(vector<int>& arr, vector<int> ans,int i){
    if(i==arr.size()){
        print(ans);
        return;
    }
    // include 
    ans.push_back(arr[i]);
    Subset(arr,ans,i+1);

    // exclusion 
    ans.pop_back();
    Subset(arr,ans,i+1);

}


int main (){
    vector<int> arr={1,2,3};
    vector<int> ans;
    Subset(arr,ans,0);
    return 0;
}