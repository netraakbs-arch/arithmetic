#include<stdio.h>
int main(){
float num1,num2,result;
Int choice;
Printf(“Enter first number :”);
Scanf(“%f”,&num1);
Printf(“Enter second number :”);
Scanf(“%f”,&num2);
Printf(“The choice is (1/2/3/4) :”);
Printf(“\n 1.ADDITION \n 2.SUBTRACTION \n 3.MULTIPLICATION\n 4.DIVISION \n”);
Printf(“Enter your choice :”);
Scanf(“%d”,&choice);
Switch(choice){
    Case 1:
        Result=num1+num2;
        Printf(“Sum of two numbers :%.2f”,result);
        Break;
     Case 2:
        Result=num1-num2;
        Printf(“Different of two numbers :%.2f”,result);
        Break;
 Case 3:
        Result=num1*num2;
        Printf(“Multiplication of two numbers :%.2f”,result);
        Break;
 Case 4:
    If (num2 !=0):
            Result=num1/num2;
            Printf(“Division of two numbers :%.2f”,result);
        Else :
            Pritnf(“Division not possible “);    
Break;
    Default :
            Printf(“Invalid choice!”);
    }
Return 0;
}