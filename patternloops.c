//1
#include <stdio.h>
int main()
{
  int i,j;
  for(i=1;i<=5;i++){
    for(j=1;j<=3;j++){
        printf("* ");
    }
    printf("\n");
  }
}
//output
* * *
* * *
* * *
* * *
* * *

//2

#include <stdio.h>
int main()
{
  int i,j;
  for(i=1;i<=5;i++){
    for(j=1;j<=5;j++){
        printf("%d ",i);
    }
    printf("\n");
  }
}
 

//3
#include <stdio.h>
int main()
{
  int i,j;
  for(i=1;i<=5;i++){
    for(j=1;j<=i;j++){
        printf("%d ",j);
    }
    printf("\n");
  }
}
 

//4
#include <stdio.h>
int main()
{
  int i,j;
  int count=0;
  for(i=1;i<=5;i++){
    for(j=1;j<=i;j++){
        printf("%d ",++count);
    }
    printf("\n");
  }
}