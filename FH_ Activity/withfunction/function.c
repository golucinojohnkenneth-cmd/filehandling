#include <stdio.h>
#include <string.h>
#include "function.h"

void displayprod() {
    FILE *fp;
    char product[200];

    fp = fopen("product.txt", "r");
    if (fp == NULL) {
        printf("No product!.\n");
        return;
    }

    printf(" ***stored product*** \n");

    while (fscanf(fp, "%s", product) != EOF) {
        printf("%s\n", product);  
    }

    fclose(fp);
}

void displayprod() {
    FILE *fp;
    char product[200];

    fp = fopen("product.txt", "a");
    if (fp == NULL) {
        printf("No product!.\n");
        return;
    }

   