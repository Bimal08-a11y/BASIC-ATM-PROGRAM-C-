#include <stdio.h>
#include <math.h>
#include <stdbool.h>
#include <string.h>
#include <windows.h>
#include <stdlib.h>
#include <time.h>
int p = 0;

void Checkbalance(float Balance){
    printf("Balance is $%.2f\n",Balance);
}
float isDeposit(float Deposit,float Balance){
    if(Deposit<0){
        printf("ERROR\n");
        return Balance;
        
    }
    else{
        Balance = Balance + Deposit;
        printf("Deposited $%f\n",Deposit);
        return Balance;
    }

}
   



    
float Withdrawmoney(float cash,float Balance){
    if (cash>Balance){
        printf("Error insufficient funds\n");
        return Balance;

    }
    else{
        Balance = Balance - cash;
        printf("$%f withdrawn\n",cash);
        return Balance;

    }
    


}
void Changepin(int num[5],int upin[5]){
    p = 0;
    for(int i = 0; i<5;i++){
        if(num[i]!=upin[i]){
            printf("Pin doesnt match\n");
            break;



        }
        else{
            p = p+1;

            continue;
        }
        
    }
    if (p==5){
        printf("Enter new pin\n");

        for(int i = 0; i<5; i++){
            
            printf("Enter:");
            scanf("%d",&num[i]);
        }
        printf("Pin succesfully changed\n");

    }

    
}
typedef struct{
    char Username[20];
    int pin[5];
    float balance;

}accounts;
    
        

    



int main(){
    accounts user[]={
        {"Ultimao",{9,1,5,6,7},1200},
        {"Kamla",{1,2,3,4,5},600}
    };
    
    float Deposit = 0.0f;
    float cash = 0.0f;
    int c = 0;
    char choice ='\0';
    int k = 1;
    int y = 0;
    int count = 0;
    int username = -1;
    int match = 1;
    
    int upin[5] ={0};
    






   
    int enter[5] ={0};
    int correct = 1;
    
    
    
   char numpad[][3] ={
    {'1','2','3'},
    {'4','5','6'},
    {'7','8','9'},
    {'*','0','#'}

   };
   for(int i=0;i<4;i++){
    for(int j=0;j<3;j++){

        printf(" %c",numpad[i][j]);

    }
    printf("\n");

   }
   
 



   while (username == -1){
    for(int i=0;i<5;i++){
        printf("Enter digit %d:",i+1);
        scanf("%d",&enter[i]);
    }

    
    count = count+1;
    
    
    for(int i=0;i<2;i++){
        match = 1;
        
    for(int j=0;j<5;j++){
        if(user[i].pin[j]!=enter[j]){
            
            
            match = 0;
            break;



        }
        

   }
   if(match==1){
    username = i;
    printf("USERNAME %s\n",user[username].Username);
    
    break;
    
   }
   

  
   
   }
   if(match ==0){
    printf("This pin doesnt exist\n");
   }
   
    
    
   
   
   
    else if(count==3){
    printf("Security lockout\n");
    break;

   }
   else{
    
    continue;
   }




    


   }
   if(username==-1){
    printf("user not found");
   }

    
    
    if(username!=-1){
        printf("Access granted\n");
        printf("SELECT AN OPTION\n");
        printf("1:CHECK BALANCE\n");
        printf("2:WITHDRAW MONEY\n");
        printf("3:DEPOSIT MONEY\n");
        printf("4:EXIT\n");
        printf("5:CHANGE PIN\n");

         while(k==1){

        
        
        
       
        printf("Enter a choice:");
        scanf("%d",&c);
        
        if(c==1){
            

            Checkbalance(user[username].balance);
            printf("Want to continue?:(Y/N):");
            scanf(" %c",&choice);
            if (choice =='N'){
                k = 0;


            }
            else{
                continue;
            }
        }
        else if (c==3){
            printf("Enter money to be deposited:");
            scanf("%f",&Deposit);
            user[username].balance = isDeposit(Deposit,user[username].balance);
            
            
            printf("Want to continue?:(Y/N):");
            scanf(" %c",&choice);
            if (choice =='N'){
                k = 0;

               

            }
            else{
                continue;
            }

        }
            
           


                



        
        else if (c==2){
            
            

            printf("Amount of cash to be withdrawn:");
            scanf("%f",&cash);
           
            
            user[username].balance = Withdrawmoney(cash,user[username].balance);
            printf("Want to continue?:(Y/N):");
            scanf(" %c",&choice);
            if (choice =='N'){
                k = 0;

            }
            else{
                continue;
            }
        }
        else if(c==4){
            break;
        }
        else if (c==5){
            printf("Enter previous pin\n");
            for(int i=0;i<5;i++){
                printf("Enter:");
                scanf("%d",&upin[i]);
            }
            Changepin(user[username].pin,upin);


            

            
        }
        else{
            printf("Please enter a valid choice\n");
            continue;
        }


    
                   

    
    
       
        

    
    


    }



    }
    

   


        

    
    return 0;    

    }
    



   
    

    

    
    

    
                
        






    

