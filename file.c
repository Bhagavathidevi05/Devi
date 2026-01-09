#include<stdio.h>
#include<string.h>
int main(){
    FILE *fp;
    char s[100];
    char c;
    fp=fopen("text.text","w");
    fputs("Hello world!",fp);
    fputc('f',fp);
    fclose(fp);

}
