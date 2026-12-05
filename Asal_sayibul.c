#include <stdio.h>
int main(){
    int baslangic,bitis,i,j,asalMi;

    printf("Baslangic ve bitis sayilarini girin:");
    scanf("%d %d",&baslangic, &bitis);

    printf("%d ile %d arasindaki asal sayilar: \n",baslangic,bitis);

    for (i=baslangic;i<=bitis;i++){
        if(i<2) continue;

        asalMi=1;

        for(j=2;j <= i;j++){
            if(i%j ==0){
                asalMi = 0;
                break;
            }
        }
        if (asalMi == 1){
            printf("%d ", i);
        }
    }
    return 0;  
}
