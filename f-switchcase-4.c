//calculator with a and b as terms and aob as operator
#include <stdio.h>
int main()
{
    float a,b,aob;
    char o;
    scanf("%f %c %f",&a,&o,&b);
    switch (o) {
        case '+':
            printf("%.2f",a + b);
            break;
        
        case '-':
            printf("%.2f",a - b);
            break;
        
        case '*':
            printf("%.2f",a * b);
            break;
        
        case '/':
            printf("%.2f",a / b);
            break;
        
        default:
            break;
    }
}