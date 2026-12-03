//student pass;marks,attendancee,feepaid
#include <stdio.h>
int main()
{
    int m,a,f;
    scanf("%d %d %d",&m,&a,&f);
    if(m>=40){
        if(a>=75){
            if(f==1){
                printf("Pass");
            }else{
                printf("Fees Pending");
            }
        }else{
            printf("Low Attendance");
        }
        
    }else{
        printf("Fail");
    }
}
