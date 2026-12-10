/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

void main()
{
    int n1,n2,choice,add,sub,mul;
    printf("enter the 2 number:");
    scanf("%d%d",&n1,&n2);
    printf("enter the choice:");
    scanf("%d",&choice);
    if(choice==1)
    {
        add=n1+n2;
        printf("addition of two numbers:%d",add);
    }
       else if(choice==2)
    {
        sub=n1-n2;
        printf("subtraction of two numbers:%d",sub);
    }
        else if(choice==3)
    {
        mul=n1*n2;
        printf("multipulication of two numbers:%d",mul);
    }
        else
    {
        printf("invalid choice");
    }
}