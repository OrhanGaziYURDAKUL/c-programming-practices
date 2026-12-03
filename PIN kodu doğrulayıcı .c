/*Basit bir PIN kodu doðrulayýcý yazdým*/

#include <stdio.h>
int main(){
	
	int dogru_sifre = 1453;
	int girilen_sifre;
	int deneme_hakki = 3;
	
	do{
		printf("PIN kodunu gir (Kalan hak: %d):",deneme_hakki);
		scanf("%d",&girilen_sifre);
		
		if (girilen_sifre == dogru_sifre){
			printf("\n Hos geldiniz.\n");
			break;
		}else {
			deneme_hakki--;
			if(deneme_hakki >0){
				printf("Hatali PIN Tekrar deneyin.\n");
				
			}
		}
	} while(deneme_hakki >0);
	if (deneme_hakki == 0 &&girilen_sifre != dogru_sifre){
		printf("\n Cok fazla hatali deneme.\n");
		}
	return 0;
		
	
}