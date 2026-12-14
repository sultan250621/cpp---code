#include<iostream>
using namespace std;

int main(){

    int n=4;

    int a[4][4]={
        {0,1,0,1},
        {1,0,1,0},
        {0,1,0,1},
        {1,0,1,0}
    };

    int d[4],v[4],c[4]={0};

    // Find Degree
    for(int i=0;i<n;i++){
        d[i]=0;
        v[i]=i;

        for(int j=0;j<n;j++){
            d[i]+=a[i][j];
        }
    }

    // Sort Degree
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(d[v[i]]<d[v[j]]){
                swap(v[i],v[j]);
            }
        }
    }

    // Coloring
    int color=0;

    for(int i=0;i<n;i++){

        if(c[v[i]]==0){

            color++;
            c[v[i]]=color;

            for(int j=i+1;j<n;j++){

                int k=v[j],ok=1;

                for(int m=0;m<n;m++){
                    if(a[k][m]==1 && c[m]==color)
                        ok=0;
                }

                if(c[k]==0 && ok)
                    c[k]=color;
            }
        }
    }

    // Output
    for(int i=0;i<n;i++){
        cout<<"Vertex "<<i+1<<" = Color "<<c[i]<<endl;
    }

    cout<<"Total Color = "<<color;

    return 0;
}