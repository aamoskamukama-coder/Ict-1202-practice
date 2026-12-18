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
    switch(option)
    {
        case 1:
            sum=num1+num2;
            printf("\nSum of %.2f and %.2f is: %.2f", num1,num2,sum);
            
            
        case 2:
            result=num1-num2;
            printf("\nSubtraction of %.2f and %.2f is: %.2f", num1,num2,result);
            
        case 3:
            result=num1*num2;
            printf("\nMultiplication of %.2f and %.2f is: %.2f", num1,num2,result);
            
        case 4:
            result=num1/num2;
            printf("\nDivision of %.2f and %.2f is: %.2f", num1,num2,result);
            
        default:
            printf("Invalid input!!!\nPlease enter a valid option");
            printf("\n%.2f %.2f",num1,num2);
    }

    return 0;
}