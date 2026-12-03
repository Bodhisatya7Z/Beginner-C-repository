#include <stdio.h>
void calculate(int j[5]){
    int count=0, sum=0;
    for(int i=0;i<5;i++){
        sum +=j[i];
    }
    printf("The sum of the array is %d", sum);
    for(int i=0; i<5;i++){
        count++;
    }
    printf("\nThe average is %f",(float)sum/count);
}

int main(){
    int cIn[5];
printf("Type the elements of array: ");
    for(int i=0;i<5;i++){
        scanf("%d",&cIn[i]);
    }
    calculate(cIn);
    return 0;
}





