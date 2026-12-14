#include<iostream>
#include<iomanip>
#include<cmath>
using namespace std;
double f(double x)
{
    return x*x-4*x-10;
}
int main(){
    double  a=-2;
   double  b=-1.5;
   double c;
if((f(a)*f(b)>=0)){
    cout<<"Invalid Interval ";
    return 0;
}
while(fabs(b-a)>0.0001){
    c=(a+b)/2;
    if(f(a)*f(c)<0){
        b=c;
    }
    else{
        a=c;
    }
}
cout<<fixed<<setprecision(4);
cout<<"Root= "<<c;
return 0;
}