#include <iostream>
#include <vector>
using namespace std ;

int FirstOcu(vector<int> arr, int target, int i){
    if (i==arr.size()) return -1;
    if (arr[i]==target) return i;
    return FirstOcu(arr,target,i+1);
}


int LastOcu(vector<int>arr , int target , int i ){
    if (i==arr.size()) return -1;
    int found= LastOcu(arr, target, i+1);
    if (found == -1 && arr[i]== target) return i;
    return found;
}

int main (){
    vector<int> aray ={1,2,3,4,2,3,5,1};
    int target = 3;
    cout <<FirstOcu(aray,target, 0)<<endl;
    cout<< LastOcu(aray,target,0)<<endl;
    return 0;
}


