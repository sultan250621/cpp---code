#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    int n=6;
    double x[6]={4,5,7,10,11,13};
    double y[6]={48,100,294,900,1210,2028};
    double d[6][6]={0};

for(int i=0;i<n;i++){
d[i][0]=y[i];
}
for(int j=1;j<n;j++){
    for(int i=0;i<n-j;i++){
        d[i][j]=(d[i+1][j-1]-d[i][j-1])/(x[i+j]-x[i]);
    }
}
double term=1;
double ans=d[0][0];
for(int i=1;i<n;i++){
    term=term*(15-x[i-1]);
    ans=ans+term*d[0][i];
}
cout<<fixed<<setprecision(5);
cout<<"Divided = "<<ans;
return 0;
}