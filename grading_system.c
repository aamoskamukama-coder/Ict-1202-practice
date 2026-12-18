#include<stdio.h>
int main(){
    
    int marks;
    printf("Enter student  marks: ");
    scanf("%d",&marks);

    if(marks>=80 && marks<=100){
        printf("grade A\n");
        
    }
    else if(marks>=70 && marks<80){
        printf("grade B\n");
        
        
    }
    else if(marks>=60 && marks<70){
        printf("grade C\n");
        
    }
    else if(marks>=50 && marks<60){
        printf("grade D\n");
        
    }
    else if(marks>=50 && marks<60){
        printf("grade E\n");
        
    }
    else if(marks<50 && marks>=0){
        printf("grade F\n");
        
    }

    else{
        printf("Invalid input!!!\nMarks should be between 0 and 100");
        
    }
    return 0;
}