#include <stdio.h>


    int pdec(int n){
        if(n==0){
            return 0;
        }
        printf("%d\n",n);
        pdec(n-1);
    }
    int main(){
        pdec(5000);
    }

    