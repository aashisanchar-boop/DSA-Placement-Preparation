#include<iostream>
#include<algorithm>
using namespace std;


    void rotateArray( int a[] ,int d,int n) {
        if( n==0)return;
        d=d%n;
        reverse(a ,a+d);
        reverse(a+d,a+n);
        reverse(a,a+n);
      

    }
    
    int main(){
    
        int n;
        cin>> n;
        int a[n];
        for(int i=0;i<n;i++){
            
        }
        int d;
        cin>>d;
        rotateArray(a,d,n);
        for(int i=0;i<n;i++){
            
        }
        return 0;

    }
