#include <stdio.h>

int main() {
    float bakiye = 5000.0;
    float tutar;
    int secim;

    while (1) {
        printf("\n--- ATM MENUSU ---\n");
        printf("1. Bakiye Sorgula\n");
        printf("2. Para Yatir\n");
        printf("3. Para Cek\n");
        printf("4. Cikis\n");
        printf("Seciminiz: ");
        scanf("%d", &secim);

        if (secim == 4) {
            printf("Kartiniz iade edildi.\n");
            break;
        }

        switch (secim) {
            case 1:
                printf("Mevcut Bakiyeniz: %.2f TL\n", bakiye);
                break;

            case 2:
                printf("Yatirilacak tutar: ");
                scanf("%f", &tutar);
                if (tutar > 0) {
                    bakiye += tutar; 
                    printf("Islem basarili. Yeni bakiye: %.2f TL\n", bakiye); 
                } else {
                    printf("Hata: Gecersiz tutar!\n");
                }
                break;

            case 3:
                printf("Cekilecek tutar: ");
                scanf("%f", &tutar);
                if (tutar > bakiye) {
                    printf("Hata: Yetersiz bakiye!\n");
                } else if (tutar <= 0) {
                    printf("Hata: Gecersiz tutar!\n");
                } else {
                    bakiye -= tutar;
                    printf("Paranizi aliniz. Kalan bakiye: %.2f TL\n", bakiye); 
                }
                break;

            default:
                printf("Gecersiz secim! Lutfen 1-4 arasi bir sayi girin.\n");
        }
    }

    return 0; 
}