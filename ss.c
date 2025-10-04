//functions
#include<stdio.h>
// void sum()
// {
// int a,b,sum=0;
// printf("enter two numbers:");    //function defination
// scanf("%d%d",&a,&b);
// sum=a+b;
// printf("sum=%d\n",sum);
// }
// void main()
// {
//     sum();
//     printf("hello");     //function calling
//     sum();
// }

//function declaration
// float sum();   //function declaration
// void main()
// {
//  sum();    //function calling
// }
// float sum()    //function defination
// {
//     float a , b, sum=0;
//     printf("enter two numbers:");
//     scanf("%f%f\n",&a,&b);     
//     sum = a+b;
//     printf("sum=%f\n",sum);
// }

// call by value & call by references


void fun(int*,int*);
void main()
{
    int x=5,y=7;
    fun(&x,&y);
    printf("inside main(calling function)\n");
    printf("X=%d Y=%d",x,y);
}

void fun(int* x,int* y)
{
    *x=7;
    *y=5;
    printf("inside fun(called finction)\n");
    printf("x=%d y=%d\n",*x,*y);
}

printf("learning git mergingf and branching");