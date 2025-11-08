#include <stdio.h>

int main(){
   int marks;
    printf("enter marks :");
    scanf("%d", &marks);
       
     if(marks>100){
        printf("highest number\n");
    }
    else if(marks<100 && marks>=80){
        printf("grade:A+\n");
    }
    else if(marks<80 && marks>=70){
        printf("grade:A\n");
    }
    else if(marks<70 && marks>=60){
        printf("grade:B+\n");
    }
    else if(marks<60 && marks>=50){
        printf("grade:B\n");
    }
    else if(marks<50 && marks>=40){
        printf("grade:C+\n");
    }
    else if(marks<40 && marks>=30){
        printf("grade:C\n");
    }
    
    
    else{
        printf("you are fail\n");
    }
    return 0;
}