#include <stdio.h>
#include "function.h"

int main(){
    int option;

        printf("\n---Menu---\n");
        printf("\n 1. Show prod");
        printf("\n 2. Create prod");
        printf("\n 3. delete prod");
        printf("\n 4. edit prod");
        printf("\n 5. exit");
        printf("\n Enter choice: ");
        scanf("%d", &option);

        switch(option)
        {
            case1:
            displayprod();
            break;

        default:
            break;    
        }

        return 0;

}