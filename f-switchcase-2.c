#include <stdio.h>
int main(){
    int scope;
scanf("%d",&scope);
switch(scope){
    case 1:
    printf("registration");
    break;
    case 2:
    printf("dashboard");
    break;
    case 3:
    printf("login");
    break;
    default:
    printf("enter values btw 1 to 3");
    
}


}