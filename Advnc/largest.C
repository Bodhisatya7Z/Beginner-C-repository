#include <stdio.h>
#include <stdlib.h>
void Comp(int a, int b, int c, float Avg);
int main(){
    int f,s,t;
    float Av=0;
    printf("Enter the three numbers: ");
    scanf("%d %d %d", &f, &s, &t);
    Comp(f,s,t,Av);
    return 0;
    
}
  
void Comp(int a, int b, int c, float Avg){
    Avg = (a+b+c)/3;
    if (a>b && a>c){
        printf("The greatest number is %d", a);
    }

    else if (b>a && b>c){
        printf("The greatest number is %d", b);
    }
    else if (c>b && c>a){
        printf("The greatest number is %d", c);

    }
    else 
    printf("All three of them are same");
}
