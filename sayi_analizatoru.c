//Amac : Girilen sayinin basamak sayisini, basamak toplamini ve tersini bulma 


#include <stdio.h>

int main() {
    int sayi,son_basamak;
    int basamak_sayisi = 0;
    int basamak_toplami = 0;
    int ters_sayi = 0;

    printf("Pozitif bir tam sayi giriniz: ");
    scanf("%d", &sayi);

    // Ozel durum: Kullanici dogrudan 0 girerse
    if (sayi == 0) {
        basamak_sayisi = 1;
    }

    while (sayi > 0) {
        son_basamak = sayi % 10;                  
        basamak_sayisi++;                       
        basamak_toplami += son_basamak;           
        ters_sayi = ters_sayi * 10 + son_basamak; 
        sayi /= 10;                               
    }

    printf("\n--- Analiz Sonuclari ---\n");
    printf("Basamak Sayisi : %d\n", basamak_sayisi);
    printf("Basamak Toplami: %d\n", basamak_toplami);
    printf("Sayinin Tersi  : %d\n", ters_sayi);

    

    return 0;
}