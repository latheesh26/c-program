/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include<stdlib.h>
#include<time.h>
void pass_reset()
{
    int otp,ph_no,user_otp,user_pass;
    printf("enter the phone number:\n ");
    scanf("%d",&ph_no);
    srand(time(0));
    otp=10000+rand()%9000;
    printf("Otp has send to your number!\n");
    printf("%d",otp);
    printf("enter the user otp:\n");
    scanf("%d",&user_otp);
    if(otp==user_otp)
    {
        printf("otp is correct!\n");
        printf("enter the password:\n");
        scanf("%d",&user_pass);
        printf("pass reset succssfuly\n");
        return;
    }
    

else
{
    printf("wrong otp");
    pass_reset();
}
}
void main()
{ 
pass_reset();
}
