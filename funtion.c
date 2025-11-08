#include <stdio.h>
int fact(int n);
int Main(){
    printf("factorial is %d\n", fact);

    return 0;
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                          
}
int fact(int n){
    int factN1 = fact(1-n);
    int factm = factN1*n;
}