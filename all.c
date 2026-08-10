/*this is arithmetic oprators example and arguments */
//its basically maths you use in coding

#include <stdio.h>

int main() {
 int x = 15;
 int y = 17;
 int z = 7;
    //arithmetic oprators like: *,+,-,/,%,++,--
    
    //x=y+z;
    //x=y-z;
    //x=y*z;
    //x=y/z;
    //x=y%z; 
    /*  how this work (x=y%z)
                  (Step 1: Divide (Bhag karna)Pehle computer y ko z se bhag (divide) karta hai:17/7 Step 2: Quotient (Kitni baar bhag gaya)Check kijiye ki 7 ki table (pahada) me 17 se choti ya barabar kaunsi sankhya aati hai:7*1 = 7| 7*2 = 14 | 7*3 = 21 (Ye 17 se bada ho gaya, toh ise nahi lenge)Yahan 7 poora 2 baar jaata hai (14). Is 2 ko Quotient kehte hain.Step 3: Remainder (Sheshphal nikalna)Ab dekhiye ki 17 me se 14 nikalne ke baad kitna bacha:17 - 14 = 3 Ye 3 hi aapka Remainder (Sheshphal) hai.Step 4: Value Assign karnaModulus (%) operator hamesha Remainder deta hai, isliye:17% 7 = 3 Ab x = 3 ho jayega.)*/
    //x++;
    //x--; 
    /*how this work (x++ and x--)
    when you choose x value that +1 like i current x=15 so that +1 = 16 right . that work like this and - that -1 in x value you understand */
    
    /* now lets try 
    augmented assignment oprators */
    
    //x=x+3; shortcut is x+=3
    //x=x-3; shortcut is x-=3
    //x=x*3; shortcut is x*=3
    //x=x/3; shortcut is x/=3
    x=x%3;
    
    
 printf("%d", x);

/* all are practice one to one or more like x to y to z etc you perfome but make sure you currect variable in printf okay try*/
    return 0;
}