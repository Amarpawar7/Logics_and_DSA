// print Digits

import java.util.*;

class Digits{
    public void DisplayDigits(int iNo){
        int iDigit = 0;

        while(iNo!=0){               // (iNo>0)
            iDigit =iNo %10;
            System.out.println(iDigit);
            iNo=iNo/10;
                
        }

    }
}

class program79{
    public static void main(String A[]){
        
        Scanner sobj = new Scanner(System.in);
        Digits dobj = new Digits();
        
        int iValue = 0;

        System.out.println("Enter number : ");

        iValue = sobj.nextInt();

        dobj.DisplayDigits(iValue);

    }    
}
