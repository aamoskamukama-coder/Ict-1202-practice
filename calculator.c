#include<stdio.h>
int main(){
    int num1, num2, sum, diff, product, remainder;
    float quotient;
    printf("ENTER FIRST NUMBER: ");
    scanf("%d", &num1);
    printf("ENTER SECOND NUMBER: ");


    scanf("%d", &num2);
    sum = num1 + num2;
    diff = num1 - num2;
    product = num1 * num2;
    quotient = (float)num1 / num2;
    remainder =  num1 % num2;


    printf("Sum: %d + %d = %d\n", num1, num2, sum);
    printf("Difference: %d - %d = %d\n", num1, num2, diff);
    printf("Product: %d * %d = %d\n", num1, num2, product);
    printf("Quotient: %.2f / %.2f = %.2f\n", num1, num2, quotient);s
    printf("Remainder: %d %% %d = %d\n", num1, num2, remainder);
    return 0;
}