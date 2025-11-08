#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h> 

int main(){
    int h=0, m=0,s=0;


    while(1){
        system("cls");
        printf("\n\n\n\t\t\t%02d : %02d : %02d", h, m, s);
        s++;
        if(s==60){
            s=0;
            m++;   
        }
        if(m==60){
            m=0;
            h++;
        }
        if(h==24){
            h=0; 
        }
    }
    
    return 0;
}