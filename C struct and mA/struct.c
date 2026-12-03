#include<stdio.h>
typedef struct model{
    char model[20];
    int year;
    float miles;
}car;
int main(){
    car Mycar[4];
    printf("Type the model, year and miles of the car:");
    for(int i=0;i<4;i++){
        
        scanf("%s %d %f",Mycar[i].model,&Mycar[i].year,&Mycar[i].miles);
    }
    for(int i=0;i<4;i++){
        printf("Model: %s, Year: %d, Miles: %.2f\n",Mycar[i].model,Mycar[i].year,Mycar[i].miles);
    }
    return 0;
}

