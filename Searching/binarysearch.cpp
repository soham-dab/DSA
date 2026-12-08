#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    vector<int> arr={1,6,4,8,3,9,2};
    int target=5;
    //vector is unsorted, so sort first(O(nlogn))
    //{1,2,3,4,6,8,9}
    sort(arr.begin(),arr.end());
    
    int end=arr.size()-1, st=0;
    bool found=false;
    
    while(st<=end){
        int mid=st+(end-st)/2;
        if(arr[mid]==target){
            cout<<mid<<endl;;
            found=true;
            break;
        }
        else if(arr[mid]>target){
            end=mid-1;
        }else if(arr[mid]<target){st=mid+1;}
    }
    if(!found){
        cout<<"not found"<<endl;
    }
}