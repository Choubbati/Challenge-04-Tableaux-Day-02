
#include <stdio.h>

int main() {
int taille = 5;    
int table[taille], somme =0;


for(int i =0 ; i< taille ; i++){
    printf("element ",&i);
    scanf("%d", &table[i]);
   
}

for(int i = 0 ;i< taille ; i++ ){
    printf("les élément de table[%d] est :%d \n",i , table[i]);

    somme += table[i];

}
        printf("la somme de table est :%d \n",somme);

    return 0;
}