#include<iostream>
using namespace std;
int main(){
int A[3]={1,2,3};
int B[2]={1,2};
int M[3][2]={0};
cout<<"Relation=";
for(int i=0;i<3;i++){
    for(int j=0;j<2;j++){
        if(A[i]>B[j]){
            cout<<"("<<A[i]<<","<<B[j]<<")";
            M[i][j]=1;
        }
    }
}
cout<<"\nRelation Matrix:\n";
for(int i=0;i<3;i++){
    for(int j=0;j<2;j++){
        cout<<M[i][j]<< " ";
    }
    cout<<endl;

}
return 0;

}