#include<iostream>
#include<cmath>
#include<iomanip>
using namespace std;
double f(double x){
    return x*x-x-2;
}
int main(){
    double a=1;
    double b=3;
    double c;
    if(f(a)*f(b)>=0){
        cout<<"Invalid Interval";
        return 0;
    }
    do 
    {
        c=(a*f(b)-b*f(a))/(f(b)-f(a));
        if(f(a)*f(c)<0){
            b=c;

        }
        else{
            a=c;
        }
    }
    while(fabs(f(c)>0.00000001));
        cout<<fixed<<setprecision(4);
        cout<<"Ans= "<<c;
    
    return 0;
}