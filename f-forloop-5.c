#include <stdio.h>
int main()
{
  int n,at,pr;
  int p=0;
  scanf("%d",&n);
  for(int i=0;i<n;i++){
    scanf("%d",&at);
    if(at==1){
        p++;

    }
    }
    pr=(p*100)/n;
    printf("%d %d",p,pr);
  }
