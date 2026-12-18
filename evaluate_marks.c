#include<stdio.h>
int main(){

    int marks;
    printf("Enter your marks: ");
    scanf("%d",&marks);


    if(marks>=50 && marks<=100){
        printf("You have passed\n");
        printf("Congratulations\n");
    }
    else if(marks<49 && marks>=0){
        printf("You have failed\n");
        printf("Better luck next time\n");
    }

    else{
        printf("Invalid input!!!\nMarks should be between 0 and 100");
        
    }
    return 0;
}