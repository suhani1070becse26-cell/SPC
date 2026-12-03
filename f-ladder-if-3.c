// insurance premium
#include <stdio.h>
int main()
{
   int age,income,rs,premium;
   scanf("%d %d %d",&age,&income,&rs);
   if(age<25){
    premium=12000;
   }else if(age<35){
    premium=15000;
   }else if(age<44){
    premium=18000;
   }else if(age<54){
    premium=22000;
   }else if(age<64){
    premium=27000;
   }else{
    premium=35000;
   }
   if(rs>=0 && rs<=20){
    premium=premium-premium*.1;
    }else if(rs<=50){
        premium=premium-premium*.05;
    }else if(rs<=80){
            premium=premium;
    }else{
        premium=premium+premium*.15;
    }
    if(income>=1200000){
        premium=premium-2000;
    }
    printf("%d",premium);
}
