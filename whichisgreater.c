#include <stdio.h>

int main()
{
    int a, b;

printf("Enter two numbers: ");
scanf("%d %d", &a, &b);
if(a > b){
printf("a is larger");
}
    
else if(b > a){

    printf("b is larger");
    }
    else{
        printf("Both are equal");
    }

    return 0;
}