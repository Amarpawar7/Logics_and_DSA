// print digits without any local variable

import java.util.*;

class Digits{
    public void DisplayDigits(int iNo){

        while(iNo!=0){
            System.out.println(iNo %10);
            iNo=iNo/10;
        }
    }
}

class program80{
    public static void main(String A[]){
        
        Scanner sobj = new Scanner(System.in);
        Digits dobj = new Digits();
        
        int iValue = 0;

        System.out.println("Enter number : ");

        iValue = sobj.nextInt();

        dobj.DisplayDigits(iValue);

    }    
}
