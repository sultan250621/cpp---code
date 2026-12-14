#include<iostream>
using namespace std;
int main(){
int R1[3][3]={
    {1,0,1},
    {1,0,0},
    {0,1,0}
};
int R2[3][3]={
    {1,0,1},
    {0,1,1},
    {1,0,0}
};
int U[3][3],I[3][3];
for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        if(R1[i]||R2[j]){
            U[i][j]=1;
        }
        else {
        U[i][j]=0;
        }
        if(R1[i]&&R2[j]){
            I[i][j]=1;
        }
        else {
            I[i][j]=0;
        }

    }
}
cout<<"Union Matrix:"<<endl;;
for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        cout<<U[i][j]<<" ";
    }
    cout<<endl;
}
cout<<"\nIntersection  Matrix:"<<endl;
for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        cout<<I[i][j]<<" ";
    }
    cout<<endl;
}
return  0;
}