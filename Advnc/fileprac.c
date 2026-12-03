#include <stdio.h>
int main(){
    FILE *fp;
    fp = fopen("testing.txt", "r");
    if (fp==NULL){
        printf("Unable to find the file");
    }
char c[100];
while(1){
    if(fgets(c, sizeof(c), fp)!=NULL){
       printf("%s",c);
}
fseek(fp,4,SEEK_SET);
c[100]=fgetc(fp);
printf("\n%c",c);

}
fclose(fp);
return 0;
}