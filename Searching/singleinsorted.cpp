#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int singleinsorted(vector<int> arr){
    int ptr2=0,n=arr.size();
    for(int i=0;i<n;i++){
        cout<<"i= "<<i<<endl;
        ptr2=i+1;
        if(arr[i]==arr[i+1] && i<n-2){ 
            while(arr[ptr2]==arr[i]){
                ptr2++;
            }
            i=ptr2-1;
        }else {
            return arr[i];
        }

    }
    return -1;
}

int main(){
    vector<int> arr={1,1,2,3,3,4,4};
    cout<<singleinsorted(arr);
}