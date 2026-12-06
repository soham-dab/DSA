#include <iostream>
#include <vector>
using namespace std;

int majorityElement(vector<int> &nums){
    int n = nums.size();
    int *ptr1 = &nums[0];
    int *ptr2 = nullptr;
    int count = 0;

    for (int i = 0; i < n; i++){
        if (count == 0)
        {
            ptr2 = ptr1;
            count = 1;
        }
        else if (*ptr1 == *ptr2)
        {
            count++;
        }
        else
        {
            count--;
        }
        ptr1++;
    }

    return *ptr2;
}

int main(){
    vector<int> vec={1,2,2,3,2,2};
    cout<<majorityElement(vec);
}