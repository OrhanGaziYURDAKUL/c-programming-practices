#include <stdio.h>

int main() {
    FILE *dosya;

    dosya = fopen("veri.txt", "w");

    if (dosya != NULL) {
        fprintf(dosya, "Merhaba Dunya!\n");
        fprintf(dosya, "Dosya basariyla olusturuldu ve icine yazildi.\n");
        
        fclose(dosya); // Dosyayi kaydedip kapatir
        printf("veri.txt olusturuldu.\n");
    } else {
        printf("Dosya olusturulamadi!\n");
    }

    return 0;
}