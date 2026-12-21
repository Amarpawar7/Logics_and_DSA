/// Input : 5
// Output : 5 4 3 2 1

#include<stdio.h>

int main(){

    int iValue = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    int iCnt =0;

    iCnt = iValue;

    while(iCnt >= 1){
        printf("%d\t",iCnt);
        iCnt--;
    }
    
    return 0;
}