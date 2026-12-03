#include <stdio.h>
int add(int y,int b)
{
   printf("%d",y+b);
}
int main(){
    int a,b;
    scanf("%d %d",&a,&b);
    add(a,b);
}