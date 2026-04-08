#include <stdio.h>
int main(){
    FILE *fp;

    fp = fopen("data.txt", "w");
    fprintf(fp,"Hello it's me kenneth");
    fprintf(fp,"\nI want to use chou");

    fclose(fp);

    return 0;
}