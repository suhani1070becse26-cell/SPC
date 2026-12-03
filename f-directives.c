#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
#include <ctype.h>
#include <time.h>
int main(){
    char myword[]="welcome home";
    char differenceword[]="hello";
    char destinationword[strlen(myword)];
    printf("the length of the sentence is %d",strlen(myword));
    strcpy(destinationword,myword);
    printf("%s\n",destinationword);
    (strcmp(differenceword,destinationword)==0)?printf("Equal"):printf("Not Equal");
    printf("%.0f\n",pow(6,3));
    printf("%f\n",sqrt(5));
    printf("%f\n",ceil(7.1));
    printf("%f\n",floor(7.1));
    printf("%d\n",abs(-4));
    (isalpha(4))?printf("alphabet\n"):printf("not an alphabet\n");
    printf("%c\n",toupper('a'));
    printf("%c\n",tolower('A'));
    time_t mytime;
    time(&mytime);
    printf("%s\n",ctime(&mytime));



    //ceil means ceiling, if the number is 7.1,
   // ceil(7.1)=8
   // &
   // floor(7.1)=7
}
