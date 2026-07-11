#include<stdio.h>
void main()
{
    int a=20,*w;
    float b=40,*x;
    double c=60,*y;
    char d='S',*z;
    w=&a;
    x=&b;
    y=&c;
    z=&d;
    printf("the value and address of integer variable is : %d %d\n",*w,w);
    printf("the value and address of float variable is : %f %d\n",*x,x);
    printf("the value and address of double variable is : %lf %d\n",*y,y);
    printf("the value and address of character variable is : %c %d\n",*z,z);
}