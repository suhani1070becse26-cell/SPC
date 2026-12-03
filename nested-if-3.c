//eliibility for scholarship
#include <stdio.h>
int main()
{
   int m,a;
   scanf("%d %d",&m,&a);
   if(m>=40){
    printf("Pass\n");
    if(m>=90){
        printf("Grade A\n");
    }else if(m>=75){
        printf("Grade B");
    }else if(m>=60){
        printf("Grade C");
    }else{
        printf("Grade D");
    }
   if(m>=90 && a>=75){
    printf("Eligible for Scholarship\n");
   }
    
   }else{
    printf("Fail");
   }

}