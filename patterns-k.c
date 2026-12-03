// for K 
#include <stdio.h>
int main()
{
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if( j==1 || i==1 && j==3 || i==2 && j==2 || i==4 && j==2 || i==5 && j==3){
                printf("* ");
            }
            else{
                printf("  ");
            }
        } printf("\n");
    }
   


}


// for X
#include <stdio.h>
int main()
{
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if(i==j || (i+j)==6){
                printf("*");
            }
            else{
                printf(" ");
            }
        } printf("\n");
    }
   


}

//for Z
#include <stdio.h>
int main()
{
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if(i==1 || i+j==6 || i==5){
                printf("* ");
            }
            else{
                printf("  ");
            }
        } printf("\n");
    }
   


}

// for Y
#include <stdio.h>
int main()
{
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if( i==j && i<=3 || i+j==6 && i<=3 && j<=5 && j>=3 || i>=3 && i<=5 && j==3   ){
                printf("* ");
            }
            else{
                printf("  ");
            }
        } printf("\n");
    }
   


}

// for L
#include <stdio.h>
int main()
{
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if( j==1 || i==5){
                printf("* ");
            }
            else{
                printf("  ");
            }
        } printf("\n");
    }
   


}

// for T
#include <stdio.h>
int main()
{
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if( i==1|| j==3){
                printf("* ");
            }
            else{
                printf("  ");
            }
        } printf("\n");
    }
   


}

// for R
#include <stdio.h>
int main()
{
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if( i==1 || j==1 || i<=3 && j==5 || i==3 || i==4 && j==3 || i==5 & j==5){
                printf("* ");
            }
            else{
                printf("  ");
            }
        } printf("\n");
    }
   


}

