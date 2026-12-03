#include <stdio.h>
int main()
{
   for(int i=1;i<=1000;i=i+20){
    printf("%d\n",i);
   }
   for(int i=10;i>0;i--){
    printf("%d\n",i);
   }

}


//2
#include <stdio.h>
int main()
{
    for(int i=10,j=1;i>10,j<5;i--,j++){
        printf("%d %d\n",i,j);
    }

    //3
    #include <stdio.h>
int main()
 
{

int i=1;
for(;;){
    if(i<10){
        printf("%d",i);
        i++;
    }
}

}

// attendancee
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


