#include <iostream>
#include <vector>
#include <climits>
using namespace std;

//maximum sum of partion of arr

int kadane(vector<int> arr){
    int currmax=0; 
    int maxsum = INT_MIN;
    for(int i : arr){
        currmax+=i;
        maxsum=max(currmax,maxsum);
        if(currmax<0){
            currmax=0;
        }
    }
    return maxsum;
}

int main(){
    vector<int> arr={3,-4,5,4,-1,7,-8};
    cout<<kadane(arr);
}