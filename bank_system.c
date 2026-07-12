#include <stdio.h>
#include <string.h>

void bakiyeGoster(double bakiye) {
    printf("Bakiyeniz: %.2f TL\n", bakiye);
}
void paraYatir(double *bakiye, char gecmis[][50], int *islemSayisi) {
    double miktar;
    printf("Yatırmak istediğiniz miktarı giriniz: ");
    scanf("%lf", &miktar);

    if (miktar <= 0) {
        printf("Gecersiz miktar!\n");
        return;
    }
    *bakiye += miktar;

    sprintf(gecmis[*islemSayisi], "+%.2f TL yatirildi", miktar);
    (*islemSayisi)++;

    printf("Yeni bakiyeniz: %.2f TL\n", *bakiye);
}
void paraCek(double *bakiye, char gecmis[][50], int *islemSayisi) {
    double miktar;
    printf("Çekmek istediğiniz miktarı giriniz: ");
    scanf("%lf", &miktar);

    if(miktar <= 0){
        printf("Geçersiz miktar! Lütfen pozitif bir değer giriniz.\n");
    }
    else if(miktar <= *bakiye){
        *bakiye -= miktar;
        printf("Para çekme işlemi başarılı. Yeni bakiyeniz: %.2f TL\n", *bakiye);

        sprintf(gecmis[*islemSayisi], "-%.2f TL cekildi", miktar);
        (*islemSayisi)++;
    }
    else{
        printf("Yetersiz bakiye!\n");
    }
}
void islemGecmisiGoster(char gecmis[][50], int islemSayisi)
{
    if (islemSayisi == 0) {
        printf("Henüz işlem yapılmadı.\n");
        return;
    }

    printf("\n=== İşlem Geçmişi ===\n");

    for (int i = 0; i < islemSayisi; i++) {
        printf("%d. %s\n", i + 1, gecmis[i]);
    }
}

int main()
{
    double bakiye =1000.0;
    int secim;
    char gecmis[100][50]; // İşlem geçmişi için 100 işlem saklayabilir
    int islemSayisi = 0;

    while(1){
        printf("\n==== Banka Sistemi ====\n");
        printf("1. Bakiye Sorgulama\n");
        printf("2. Para Yatırma\n");
        printf("3. Para Çekme\n");
        printf("4. İşlem Geçmişi\n");
        printf("5. Çıkış\n");
        printf("Seçiminizi yapınız (1-5): ");
        
        if (scanf("%d", &secim) != 1) {
            printf("Gecersiz giris!\n");
            return 1;
        }

        switch(secim){
            case 1:
                bakiyeGoster(bakiye);
                break;
            case 2:{
                paraYatir(&bakiye, gecmis, &islemSayisi);
                break;
            }
            case 3:{
                paraCek(&bakiye, gecmis, &islemSayisi);
                break;
            }
            case 4:
                islemGecmisiGoster(gecmis, islemSayisi);
                break;
            case 5:
                printf("Çıkış yapılıyor...\n");
                return 0;
            default:
                printf("Geçersiz seçim! Lütfen tekrar deneyin.\n");
        }
    }

    return 0;
    
}