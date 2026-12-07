#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    vector<int> arr={1,6,4,8,3,9,2};
    int target=9;
    //vector is unsorted, so sort first(O(nlogn))
    sort(arr.begin(),arr.end());
    
    int end=arr.size()-1, st=0;
    int mid=st+(end-st)/2;

    while(st<=end){
        if(arr[mid]==target){
            cout<<mid;;
        }
        else if(arr[mid]>target){
            end=mid-1;
        }else if(arr[mid]<target){st=mid+1;}
    }

}