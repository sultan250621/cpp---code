#include<iostream>
#include<iomanip>
using namespace std;
int main(){
int n=8;
double x[8]={1,2,3,4,5,6,7,8};
double y[8]={1,8,27,64,125,216,343,512};
double d[8][8]={0};
for(int i=0;i<n;i++){
    d[i][0]=y[i];
}
for(int j=1;j<n;j++){
    for(int i=n-1;i>=j;i--){
        d[i][j]=d[i][j-1]-d[i-1][j-1];
    }
}
double h=x[1]-x[0];
double p=(7.5-x[n-1])/h;
double term =1;
double ans =d[n-1][0];
for(int i=1;i<n;i++){
    term=term*(p+i-1)/i;
    ans=ans+term*d[n-1][i];
}
cout<<fixed<<setprecision(5);
cout<<"Population= "<<ans;
return 0;




}