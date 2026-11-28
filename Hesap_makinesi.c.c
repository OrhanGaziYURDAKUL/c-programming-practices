#include <stdio.h>

int main() {
    float s1, s2;
    char islem;

    printf("Iki sayi ve islem girin (Orn: 10 + 5): ");
    scanf("%f %c %f", &s1, &islem, &s2);

    if (islem == '+') {
        printf("Sonuc: %.2f\n", s1 + s2);
    } 
    else if (islem == '-') {
        printf("Sonuc: %.2f\n", s1 - s2);
    } 
    else if (islem == '*') {
        printf("Sonuc: %.2f\n", s1 * s2);
    } 
    else if (islem == '/') {
        if (s2 != 0)
            printf("Sonuc: %.2f\n", s1 / s2);
        else
            printf("Hata: Sifira bolunmez!\n");
    } 
    else {
        printf("Gecersiz islem!\n");
    }

    return 0;
}