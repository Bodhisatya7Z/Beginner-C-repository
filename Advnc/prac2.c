#include <stdio.h>
void display(int m[50][50],int r, int c){
    int i,j;
    printf("The matrix is:\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d  ",*(*(m+i)+j));
        }
    
    printf("\n");
    }
}
int main(){
    int r1,r2,c1,c2,i,j;
    printf("Type the rows and columns of the first Matrix: ");
    scanf("%d %d", &r1, &c1);

    printf("Type the rows and columns of the second Matrix: ");
    scanf("%d %d", &r2, &c2);
    int iF[50][50], iS[50][50], iM[50][50];
    while(c1!=r2){
        printf("Invalid input");
         printf("Type the rows and columns of the first Matrix: ");
    scanf("%d %d", &r1, &c1);

    printf("Type the rows and columns of the second Matrix: ");
    scanf("%d %d", &r2, &c2);
    }
    printf("Type the elements of first matrix: \n");
for(i=0; i<r1;i++){
    for(j=0;j<c1;j++){
        printf("A[%d][%d]: ", i+1,j+1);
        scanf(" %d", *(iF+i)+j);
    }
}
display(iF,r1,c1);
 printf("Type the elements of second matrix: \n");
for(i=0; i<r2;i++){
    for(j=0;j<c2;j++){
        printf("B[%d][%d]: ", i+1,j+1);
        scanf(" %d", *(iS+i)+j);
    }
}
display(iS,r2,c2);
for(i=0;i<r1;i++){
    for(j=0;j<c2;j++){
        *(*(iM+i)+j)=0;
        for(int k=0;k<c1;k++){
            *(*(iM+i)+j)+=*(*(iF+i)+k)*(*(*(iS+k)+j));
        }
    }
}

display(iM, r1,c2);
return 1;

}