// Emre Cüneyt Demirel
// 2420161051
// https://www.btkakademi.gov.tr/portal/certificate/validate?certificateId=bx1hLxkKd9

#include <stdio.h>

void listeyi_yazdir(int arr[], int N) {
    int i;
    for (i = 0; i < N; i++) {
        printf("%3d", arr[i]);
    }
    printf("\n");
}

void yer_degistir(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

void baloncuk_sirala(int arr[], int N) {
    int i, j;
    int degisim_var;

    for(i = 1; i < N; i++) {
        degisim_var = 0;
        
        for (j = 0; j < N - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                yer_degistir(&arr[j], &arr[j + 1]); 
                degisim_var = 1;
            }
        }
        
        if (degisim_var == 0) {
            break;
        }
    }
}

int ikili_arama(int arr[], int aranan, int bas, int son) {
    int orta;
    
    if (bas > son) {
        return -1;
    }

    orta = (bas + son) / 2;

    if (arr[orta] == aranan) {
        return orta;
    }
    
    if (aranan > arr[orta]) {
        return ikili_arama(arr, aranan, orta + 1, son);
    }
    else {
        return ikili_arama(arr, aranan, bas, orta - 1);
    }
}

int main() {
    int liste[] = {15, 88, 3, 42, 19, 7, 55, 23, 10, 34};
    int boyut = sizeof(liste) / sizeof(liste[0]);
    int hedef_sayi, sonuc_indis;

    printf("--- Odev: Siralama ve Arama Islemleri ---\n\n");

    printf("Listenin Ilk Hali:\n");
    listeyi_yazdir(liste, boyut);
    printf("\n");

    printf("Liste siralaniyor...\n");
    baloncuk_sirala(liste, boyut);

    printf("Listenin Sirali Hali:\n");
    listeyi_yazdir(liste, boyut);
    printf("\n");

    printf("Aramak istediginiz sayiyi giriniz: ");
    scanf("%d", &hedef_sayi);

    sonuc_indis = ikili_arama(liste, hedef_sayi, 0, boyut - 1);

    if (sonuc_indis != -1) {
        printf("\nSONUC: %d sayisi listenin %d. indisinde mevcuttur.\n", hedef_sayi, sonuc_indis);
    } else {
        printf("\nSONUC: %d sayisi listede BULUNAMADI.\n", hedef_sayi);
    }

    return 0;
}