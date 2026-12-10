#include <iostream>
#include <vector>
using namespace std;

//aggresive cow same variety
bool IsValid(vector<int> &pages,int n,int m,int MaxAllowedPages){
    int stu=1,page=0;

    for(int i=0;i<n;i++){
        if(pages[i]>MaxAllowedPages){return false;}
        if(page+pages[i]<=MaxAllowedPages){
            page+=pages[i];
        }else{
            stu++;
            page=pages[i];
        }
    }
    return (stu>m)?false:true;
}

int allocatebooks(vector<int> &pages,int n,int m){
    int sum=0;
    if(m>n){
        return -1;
    }
    for(int i:pages){
        sum+=i;
    }

    int st=0,end=sum,ans=-1;
    while(st<=end){
        int mid=st+(end-st)/2;

        if(IsValid(pages,n,m,mid)){
            ans=mid;
            end=mid-1;
        }else{st=mid+1;}
    }
    return ans;
}

int main(){
    vector<int> pages={2,1,3,4};
    int n=4,m=2; //n=no. of books, m=no. of students
    cout<<allocatebooks(pages,n,m);
}