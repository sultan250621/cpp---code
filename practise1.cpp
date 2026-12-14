#include<iostream>
using namespace std;
int main(){
    int A[4]={1,2,3,4};
    int n=4;
cout<<"R1={";
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        if(A[j]%A[i]==0){
            cout<<"("<<A[i]<<","<<A[j]<<")";
        }
    }
}
cout<<"}";
cout<<"\nR2={";
for(int i=0;i<4;i++){
    for(int j=0;j<4;j++){
        if(A[i]>=A[j]){
            cout<<"("<<A[i]<<","<<A[j]<<")";

        }
    }
}
cout<<"}";
return 0;
}