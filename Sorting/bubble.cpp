#include <iostream>
#include <vector>
using namespace std;
//O(n^2)
void sort(vector<int> arr){
    int n=arr.size();
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
    }
    for(int i:arr){
        cout<<i<<" ";
    }
}

int main(){
    vector<int> arr={1,6,3,8,4,9};
    sort(arr);
}