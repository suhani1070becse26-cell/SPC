#include <stdio.h>
int multiplicationnumbers(int n){
   if(n==0){
    return 1;
   }
   return n*multiplicationnumbers(n-1);
}
int main(){
    printf("%d",multiplicationnumbers(6));

}

//2
