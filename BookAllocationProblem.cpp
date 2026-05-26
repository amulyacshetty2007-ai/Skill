#include<iostream>
#include<vector>
using namespace std;

bool isValid(vector<int>vec,int n,int m,int maximumAllowedpages){
int students=1,pages=0;
for(int i=0;i<n;i++){
    if(vec[i]>maximumAllowedpages){
        return false;
    }
    if(pages+vec[i]<=maximumAllowedpages){
        pages+=vec[i];
    }else{
        students++;
        pages=vec[i];
    }
}
if(students>m){
    return false;
}else{
    return true;
}
}

int allocatedBooks(vector<int>vec,int n,int m){
    if(n<m){
        return -1;
    }
    int sum=0;
    for(int val:vec){
        sum+=val;
    }
    int ans=-1;
    int start=0,end=sum;//Range of possible answers
    while(start<=end){
        int mid=start+(end-start)/2;

        if(isValid(vec,n,m,mid)){//If answer is valid we should search for a smaller value
           ans=mid;
            end=mid-1;
         }else{//We should search in right for a valid answer
            start=mid+1;
         }
    }
    return ans;
}

int main(){
    vector<int>vec={15,17,20};
    int n=3;
    int m=2;
    cout<<allocatedBooks(vec,n,m);
    return 0;
}