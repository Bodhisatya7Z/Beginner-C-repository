#include <stdio.h>
int powr(int x, int i){
if(i==0){
    return 1;
}
else{
    return(x * powr(x,i-1));
}
}
int main(){
    int iBase, iPower;
    printf("Type the base and power: ");
    scanf("%d %d", &iBase, &iPower);
    printf("\nThe answer is %d", powr(iBase, iPower));
return 0;
}

