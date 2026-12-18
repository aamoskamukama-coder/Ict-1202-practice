#include<stdio.h>
int main()
{
    float num1,num2, sum,result;
    int option;
    
    printf("Enter first number: ");
    scanf("%f", &num1);
    printf("Enter second number: ");
    scanf("%f", &num2);
    printf("\nOPERATIONS AVAILABLE: ");
    printf("\n1-add,2-subtract,3-multiply,4-divide\n");
   
    printf("Enter your choice: ");
    scanf("%d", &option);
    if(option==1)
        result=num1+num2;
    else if(option==2)
        result=num1-num2;
    else if(option==3)
        result=num1*num2;
    else if(option==4)
        result=num1/num2;
    else
        printf("Invalid option!!!\n");

printf("Result: %.1f\n", result);

    return 0;
}