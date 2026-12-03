int pin,b,am;
scanf("%d %d %d",&pin,&b,&am);
if(pin!=1234){
    printf("Invalid PIN");

}
else if(am%500!=0){
    printf("Invalid Amount");
}
else if(am>20000){
    printf("Daily Limit Exceeded");
}
else if(am>b){
    printf("Insufficient Balance");

}
else{
    printf("Withdrawal Successful");
}