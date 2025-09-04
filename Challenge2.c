
#include <stdio.h>

int main() {
int taille = 5;    
int table[taille] ;


for(int i =0 ; i< taille ; i++){
    printf("element ",&i);
    scanf("%d", &table[i]);
   
}

for(int i = 0 ;i< taille ; i++ ){
        printf("mon table[%d] est  %d \n",i,table[i]);

}

    return 0;
}