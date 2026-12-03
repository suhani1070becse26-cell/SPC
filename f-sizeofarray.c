#include <stdio.h>
int main()
{
    int a[10];
    int b[]={1,2,3,4,5,6,7};
    printf("%d\n",b[1]);
    b[1]=123;
    int length=sizeof(b)/sizeof(b[0]);
    for(int i=0;i<length;i++){
        printf("%d ",b[i]);
    }
}