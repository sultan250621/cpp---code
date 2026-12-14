#include<iostream>
#include<iomanip>
using namespace std;
int main(){
int n=6;
double x[6]={1911,1921,1931,1941,1951,1961};
double y[6]={12,15,20,27,39,52};
double d[6][6]={0};
for(int i=0;i<n;i++){
    d[0][i]=y[i];
}
for(int j=1;j<n;j++){
    for(int i=0;i<n-j;i++){
        d[i][j]=d[i+1][j-1]-d[i][j-1];
    }
}
double h=x[1]-x[0];
double u=(1946-x[0])/h;
double ans =d[0][0];
double term =1;
for(int i=0;i<n;i++){
    term=term*(u-i+1)/i;
    ans=ans+term*d[0][i];

}
cout<<fixed<<setprecision(4);
cout<<"Population= ";
return 0;


}