
#include <stdio.h>

int main() {
    
    
    
int taille = 5;    
int table[taille],multip=1;


for(int i =0 ; i< taille ; i++){
    printf("element ",&i);
    scanf("%d", &table[i]);
   
}

int min = table[0];


for(int i = 0 ;i< taille ; i++ ){
    printf("les élément de table[%d] est :%d \n",i , table[i]);

    multip *= table[i];
    

}
    printf("%d ",multip);

    return 0;
}