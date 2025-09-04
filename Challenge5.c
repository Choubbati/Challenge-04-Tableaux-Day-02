
#include <stdio.h>

int main() {
    
    
    
int taille = 5;    
int table[taille];


for(int i =0 ; i< taille ; i++){
    printf("element ",&i);
    scanf("%d", &table[i]);
   
}

int min = table[0];


for(int i = 0 ;i< taille ; i++ ){
    printf("les élément de table[%d] est :%d \n",i , table[i]);

    if(table[i]< min){
        min = table[i];
    }

}
    printf("************petite est :********** \n %d ",min);

    return 0;
}