
#include <stdio.h>

int main() {
          
int taille = 5;    
int table[taille];
int max = table[0];


for(int i =0 ; i< taille ; i++){
    printf("element ",&i);
    scanf("%d", &table[i]);
   
}



for(int i = 0 ;i< taille ; i++ ){
    printf("les élément de table[%d] est :%d \n",i , table[i]);

    if(table[i] >max){
        max = table[i];
    }

}
        printf("************grand est :********** \n %d ",max);

    return 0;
}