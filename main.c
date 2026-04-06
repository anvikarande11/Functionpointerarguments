#include <stdio.h>
#include <stdlib.h>

int add(int a,int b){
return a+b;
}
int main()
{
    int x,y;
    int sum;
    printf("Enter the values of x n y:  ");
    scanf("%d%d",&x,&y);
    int (*p)(int int);
    p=add;
    printf("\nsum=%d",p(x,y));
    return 0;
}
