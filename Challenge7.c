
#include <stdio.h>

int main() {
    
    
    
int taille = 5;    
int table[taille];
int trie;


for(int i =0 ; i< taille ; i++){
    printf("element ",&i);
    scanf("%d", &table[i]);
   
}



for(int i = 0 ;i< taille ; i++ ){

    for(int j = i+1 ; j< taille ; j++){
        if(table[i] > table[j]){
            trie = table[i];
            table[i] = table[j];
            table[j] = trie;
        }
    }

}

for(int i = 0 ; i<taille ; i++){
    printf("table par ordre est %d \n" , table[i]);
}
  

    return 0;
}