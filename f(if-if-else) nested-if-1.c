//Elgiblity
int age;
char citizen;
scanf("%d %c",&age,&citizen);
if(age>=18){
    if(citizen =='y' || citizen =='Y'){
        printf("Eligible");
    }else{
        printf("not a citizen");

    }
   

}
else{
    printf("Not Eligible");
}




