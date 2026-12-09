#include <iostream>
#include <vector>
using namespace std;
//O(n^2)
void sort(vector<int> arr){
    int n=arr.size();
    for(int i=1;i<n;i++){
        int key=arr[i], j=i-1;
        while(j>0 && arr[j]>key){
            arr[j+1]=arr[j];
            j=j-1;
        }
        arr[j+1]=key;
    }
    for(int i:arr){
        cout<<i<<" ";
    }
}


int main(){
    vector<int> arr={1,6,3,8,4,9};
    sort(arr);
}