/// Input : 5
// Output : 1 2 3 4 5

#include<stdio.h>

int main(){

    int iValue = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    int iCnt =0;

    iCnt = 1;

    while(iCnt <= iValue){
        printf("%d\t",iCnt);
        iCnt++;
    }
    
    return 0;
}