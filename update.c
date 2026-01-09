#include<stdio.h>
#include<string.h>
int main(){
    FILE *fp;
    char s[100];
    char c;
    fp=fopen("text.text","r+");
    fseek(fp,0,SEEK_SET);
    fprintf(fp,"New");
    fclose(fp);

}
