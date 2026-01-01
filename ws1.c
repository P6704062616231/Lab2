#include <stdio.h>
int main(){
    int a,b,c,d;
    int max1,max2;
    scanf("%d %d %d %d",&a,&b,&c,&d);

    max1=(a>b)?a:b;
    max2=(a>b)?b:a;

    max2=(c>max1)?max1:(c>max2?c:max2);
    max1=(c>max1)?c:max1;

    max2=(d>max1)?max1:(d>max2?d:max2);
    max1=(d>max1)?d:max1;

    printf("number max2: %d\n",max2);
    return 0;
}
