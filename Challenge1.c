
#include <stdio.h>

int main() {
int table[] = {1,2,23,322};
int taille = sizeof(table) / sizeof(table[0]);

for(int i =0 ; i< taille ; i++){
    printf("%d \n" , table[i]);
}

    return 0;
}