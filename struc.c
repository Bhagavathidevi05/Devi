#include<stdio.h>
#include<string.h>
union book{

    int no;
    char author[50];
    float price;

};
int main(){
    union book avangers;
    strcpy(avangers.author,"marvelstudio");
    avangers.price=345.00;
    printf("%s\n",avangers.author);
    printf("%f\n",avangers.price);




}