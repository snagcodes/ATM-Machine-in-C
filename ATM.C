#include <stdio.h>

int main (){
 int pin=1234, enteredpin;
 int choice , amount;
 int balance= 5000;

 printf("enter pin number");
 scanf("%d",&enteredpin);
 if(enteredpin != pin ){
    printf("your pin no is incorrect\n");
    return 0;
 }
   else{
printf("your pin is correct\n");
}
printf("welcome to ATM\n");

while(1){
    printf("atm menu\n");
    printf("1.check balance");
    printf("2.deposit money\n");
    printf("3.withdraw money\n");
    printf("4.exit\n");
    printf("enter your choice");
    scanf("%d",&choice);
     if (choice== 1){
        printf("your balance is %d\n", balance);
     }
else if(choice== 2){
    printf("enter amount to deposit");
    scanf("%d",&amount);
    balance = balance + amount;
    printf("deposit successful! new deposit %d\n", balance);
}
else if(choice== 3){
    printf("enter amount to withdraw");
    scanf("%d",&amount);
    if(amount>balance){
        printf("insufficient balance\n");
    }else{
        balance = balance - amount;
        printf("withdraw succesfully! remaining balance %d\n", balance);
    }
}
    else if (choice== 4){
        printf("thank you for using ATM\n");
        break;
    }
else{
    printf("invalid choice\n");
}
}


    return 0;
}
    


   

   
   

