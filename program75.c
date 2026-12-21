// display each digit

#include<stdio.h>

int main(){

    int iNo =751;

    int iDigit = 0;

    // using Sequence
    iDigit = iNo % 10;
    printf("%d\t",iDigit);
    iNo = iNo/10;

    iDigit = iNo % 10;
    printf("%d\t",iDigit);
    iNo = iNo/10;

    iDigit = iNo % 10;
    printf("%d\t",iDigit);
    iNo = iNo/10;

    
    return 0;
}