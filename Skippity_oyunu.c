//https://youtu.be/OyCiB3m6Zng https://youtu.be/OyCiB3m6Zng
//videolar 3 parça oldu zamanım yetişmedi bir kaç kısmı diğer videolarda gösterdim onların linki videonun ismine koydum youtubede çok kısalar


#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define MIN_BOYUT 4
#define MAX_BOYUT 20
#define RENK_SAYISI 5

// KAYITLI OYUNU YÜKLEME FONKSİYONU
int oyunuYukle(char* dosyaAdi, char*** tahta, int* boyut, int*** puanlar, int* siradakiOyuncu) {
    FILE* dosya = fopen(dosyaAdi, "r");
    if (dosya == NULL) {
        printf("Dosya açılamadı!\n");
        return 0;
    }

    fscanf(dosya, "%d %d\n", boyut, siradakiOyuncu);
    

    // Tahtayı bellekte yer ayırma ve yükleme
    *tahta = (char**)malloc(*boyut * sizeof(char*));
    for (int i = 0; i < *boyut; i++) {
        (*tahta)[i] = (char*)malloc(*boyut * sizeof(char));
        for (int j = 0; j < *boyut; j++) {
            char ch;
            fscanf(dosya, " %c", &ch);
            if (ch == '.') {
                (*tahta)[i][j] = ' '; // '.' karakterini boşluk olarak yükle
            } else {
                (*tahta)[i][j] = ch;
            }
        }
    }

    // Puanları bellekte yer ayırma ve yükleme
    *puanlar = (int**)malloc(2 * sizeof(int*));
    for (int oyuncu = 0; oyuncu < 2; oyuncu++) {
        (*puanlar)[oyuncu] = (int*)malloc(RENK_SAYISI * sizeof(int));
        for (int i = 0; i < RENK_SAYISI; i++) {
            fscanf(dosya, "%d", &(*puanlar)[oyuncu][i]);
        }
    }

    fclose(dosya);
    printf("Oyun başarıyla yüklendi!\n");
    return 1;
}


// OYUNU KAYDETME FONKSİYONU
void oyunuKaydet(char* dosyaAdi, char** tahta, int boyut, int** puanlar, int siradakiOyuncu) {
    FILE* dosya = fopen(dosyaAdi, "w");
    if (dosya == NULL) {
        printf("Dosya oluşturulamadı!\n");
        return;
    }

    // Tahta boyutunu ve sıradaki oyuncuyu kaydet
    fprintf(dosya, "%d %d\n", boyut, siradakiOyuncu);

    // Tahtayı kaydet
    for (int i = 0; i < boyut; i++) {
        for (int j = 0; j < boyut; j++) {
            if (tahta[i][j] == ' ') {
                fputc('.', dosya); // Boşlukları '.' karakteri olarak kaydet
            } else {
                fputc(tahta[i][j], dosya);
            }
            if (j < boyut - 1) {
                fputc(' ', dosya); // Hücreler arasına boşluk ekle
            }
        }
        fputc('\n', dosya);
    }

    // Puanları kaydet
    for (int oyuncu = 0; oyuncu < 2; oyuncu++) {
        for (int i = 0; i < RENK_SAYISI; i++) {
            fprintf(dosya, "%d ", puanlar[oyuncu][i]);
        }
        fputc('\n', dosya);
    }

    fclose(dosya);
    printf("Oyun başarıyla kaydedildi!\n");
}

//TAHTANIN ŞEKLİNİ YAZDIRMA FONKSİYONU
void tahtaYazdir(char** tahta, int boyut) {
    printf("   ");

      for (int j = 0; j < boyut; j++) {
        printf(" %2d ", j + 1);
     }

    printf("\n");
     
      for (int i = 0; i < boyut; i++) {
         printf(" %2d", i + 1);

        for (int j = 0; j < boyut; j++) {
            printf("+---");
        }

        printf("+\n");
        printf("   ");

        for (int j = 0; j < boyut; j++) {
            printf("| %c ", tahta[i][j]);
        }
        printf("|\n");
    }

    printf("   ");

     for (int j = 0; j < boyut; j++) {
         printf("+---");
    }

      printf("+\n");

}

//PUANLARI YAZDIRMA FONKSİYONU
void puanlariYazdir(int** puanlar) {
    int minPuanOyuncu1 = puanlar[0][0];
    int minPuanOyuncu2 = puanlar[1][0];

    for (int i = 1; i < RENK_SAYISI; i++) {
        if (puanlar[0][i] < minPuanOyuncu1) {
            minPuanOyuncu1 = puanlar[0][i];
        }
        if (puanlar[1][i] < minPuanOyuncu2) {
            minPuanOyuncu2 = puanlar[1][i];
        }
    }

    char renkler[RENK_SAYISI] = {'A', 'B', 'C', 'D', 'E'};
    printf("TOPLANAN TAŞLAR:\n");

    for (int oyuncu = 0; oyuncu < 2; oyuncu++) {
        printf("Oyuncu %d:\n", oyuncu + 1);
        for (int i = 0; i < RENK_SAYISI; i++) {
            printf("  %c: %d\n", renkler[i], puanlar[oyuncu][i]);
        }
        
        if (oyuncu == 0) {
            printf("OyuncuPuan1:%d\n\n", minPuanOyuncu1);
        }

         if (oyuncu == 1) {
            printf("OyuncuPuan2:%d\n\n", minPuanOyuncu2);
        }
    }
}

//TAHTAYI YAZDIRMA FONKSİYONU
 void tahtaOlustur(char** tahta, int boyut) {
    char renkler[RENK_SAYISI] = {'A', 'B', 'C', 'D', 'E'};
    int orta = boyut / 2;

    srand(time(NULL));

    for (int i = 0; i < boyut; i++) {
        for (int j = 0; j < boyut; j++) {
            if ((i == orta || i == orta - 1) && (j == orta || j == orta - 1)) {
                tahta[i][j] = ' ';
            } else {
                tahta[i][j] = renkler[rand() % RENK_SAYISI];
            }
        }
    }
}

//TAHTAYI KOPYALAMA FONKSİYONU
void tahtaKopyala(char** hedef, char** kaynak, int boyut) {
    for (int i = 0; i < boyut; i++) {
        for (int j = 0; j < boyut; j++) {
            hedef[i][j] = kaynak[i][j];
        }
    }
}

//PUANLARI KOPYALAMA FONKSİYONU
void puanlariKopyala(int** hedef, int** kaynak) {
    for (int oyuncu = 0; oyuncu < 2; oyuncu++) {
        for (int i = 0; i < RENK_SAYISI; i++) {
            hedef[oyuncu][i] = kaynak[oyuncu][i];
        }
    }
}

//TAŞLARI HARAKET ETTİRİRKEN İHTİMALLERE BAKAN FONKSİYON
int tasHareketEttir(char** tahta, int boyut, int baslangicSatir, int baslangicSutun, int hedefSatir, int hedefSutun, int* puanlar) {
    int satirFark = hedefSatir - baslangicSatir;
     int sutunFark = hedefSutun - baslangicSutun;
      int adimSayisi = (satirFark != 0) ? abs(satirFark) : abs(sutunFark);
        int satirYon = (satirFark != 0) ? satirFark / abs(satirFark) : 0;
     int sutunYon = (sutunFark != 0) ? sutunFark / abs(sutunFark) : 0;
     int yakalananTasVar = 0;

    for (int adim = 1; adim <= adimSayisi; adim++) {
        int satir = baslangicSatir + adim * satirYon;
        int sutun = baslangicSutun + adim * sutunYon;

        if (tahta[satir][sutun] != ' ') {
            char yakalananTas = tahta[satir][sutun];
            tahta[satir][sutun] = ' ';
            yakalananTasVar = 1;

            if (yakalananTas == 'A') puanlar[0]++;
            else if (yakalananTas == 'B') puanlar[1]++;
            else if (yakalananTas == 'C') puanlar[2]++;
            else if (yakalananTas == 'D') puanlar[3]++;
            else if (yakalananTas == 'E') puanlar[4]++;
        }
    }

    if (!yakalananTasVar) {
        return 0; // Hiçbir taş yakalanmadı, geçersiz hamle
    }

    tahta[hedefSatir][hedefSutun] = tahta[baslangicSatir][baslangicSutun];
    tahta[baslangicSatir][baslangicSutun] = ' ';

    return 1;
}

//GERİ ALMA İŞLEMİ VE ALDIKTAN SONRA TEKRAR AYNI TAŞI OYNAMA İŞLEMİ 
void hareketiGeriAl(char** tahta, char** yedekTahta, int boyut, int** puanlar, int** yedekPuanlar) {
    tahtaKopyala(tahta, yedekTahta, boyut);
    puanlariKopyala(puanlar, yedekPuanlar);
}

//EĞER BİR TAŞI OYNATTIKTAN SONRA TEKRAR İHTİMAL VARSA ONU KONTROL EDEN İŞLEM
int hamleYapilabilirMi(char** tahta, int boyut, int satir, int sutun) {
    int yonler[4][2] = {{-2, 0}, {2, 0}, {0, -2}, {0, 2}};

    for (int i = 0; i < 4; i++) {
        int atlananSatir = satir + yonler[i][0] / 2;
        int atlananSutun = sutun + yonler[i][1] / 2;
        int yeniSatir = satir + yonler[i][0];
        int yeniSutun = sutun + yonler[i][1];
        if (yeniSatir >= 0 && yeniSatir < boyut && yeniSutun >= 0 && yeniSutun < boyut &&
            tahta[yeniSatir][yeniSutun] == ' ' && tahta[atlananSatir][atlananSutun] != ' ') {
            return 1; // Geçerli bir hamle mevcut
        }
    }

    return 0; // Geçerli bir hamle yok
}

//OYUNUN BİTİP BİTMEDİĞİNİ KONTROL EDEN FONKSİYON
int oyunDevamEdebilirMi(char** tahta, int boyut) {
    for (int i = 0; i < boyut; i++) {
        for (int j = 0; j < boyut; j++) {
            if (tahta[i][j] != ' ' && hamleYapilabilirMi(tahta, boyut, i, j)) {
                return 1; // En az bir geçerli hamle mevcut
            }
        }
    }
    return 0; // Geçerli hamle yok
}

//KULLANICILARIN TOPLANAN TAŞLARDAN EN AZ OLANLARI KARŞILAŞTIRIP KAZANANI BELİRLEME FONKSİYONU
void kazananBelirle(int** puanlar) {
    int minPuanOyuncu1 = puanlar[0][0];
    int minPuanOyuncu2 = puanlar[1][0];

    for (int i = 1; i < RENK_SAYISI; i++) {
        if (puanlar[0][i] < minPuanOyuncu1) {
            minPuanOyuncu1 = puanlar[0][i];
        }

         if (puanlar[1][i] < minPuanOyuncu2) {
            minPuanOyuncu2 = puanlar[1][i];
        }
    }

    if (minPuanOyuncu1 > minPuanOyuncu2) {
        printf("Oyuncu1 Puan:%d\nOyuncu2 Puan:%d\n!!Oyuncu 1 kazandı!!\n", minPuanOyuncu1, minPuanOyuncu2);
    } 
    
    else if (minPuanOyuncu1 < minPuanOyuncu2) {
        printf("Oyuncu1 Puan:%d\nOyuncu2 Puan:%d\n!!Oyuncu 2 kazandı!!\n", minPuanOyuncu1, minPuanOyuncu2);
    } 
    
    else {
        printf("Beraberlik!\n!!Puanlar Eşit(%d)!!", minPuanOyuncu1);
    }

}

int main() {
    int boyut;
    char** tahta;
    char** yedekTahta;
    int** puanlar;
    int** yedekPuanlar;
    int siradakiOyuncu = 0; // 0=OYUNCU1 1=OYUNCU2

    // Oyunun başlangıcında seçenek sunma
    char secim;
    printf("Kayıtlı bir oyunu açmak istiyor musunuz? (E/H): ");
    scanf(" %c", &secim);

    if (secim == 'E' || secim == 'e') {
        char dosyaAdi[100];
        printf("Kayıtlı oyunun dosya adını girin: ");
        scanf("%s", dosyaAdi);
        if (!oyunuYukle(dosyaAdi, &tahta, &boyut, &puanlar, &siradakiOyuncu)) {
            printf("Kayıtlı oyun yüklenemedi, yeni oyun başlatılıyor.\n");
        } else {
            // Yedekler için bellek ayırma
            yedekTahta = (char**)malloc(boyut * sizeof(char*));
            for (int i = 0; i < boyut; i++) {
                yedekTahta[i] = (char*)malloc(boyut * sizeof(char));
            }
            yedekPuanlar = (int**)malloc(2 * sizeof(int*));
            for (int i = 0; i < 2; i++) {
                yedekPuanlar[i] = (int*)malloc(RENK_SAYISI * sizeof(int));
            }
            tahtaYazdir(tahta, boyut);
            puanlariYazdir(puanlar);
        }
    } else {
        // Yeni oyun başlatma
        printf("Tahta boyutunu girin (%d ile %d arasında, çift sayı): ", MIN_BOYUT, MAX_BOYUT);
        scanf("%d", &boyut);

        if (boyut < MIN_BOYUT || boyut > MAX_BOYUT || boyut % 2 != 0) {
            printf("Geçersiz boyut! Oyun sonlandırılıyor.\n");
            return 1;
        }

        // Tahta ve puanlar için bellek ayırma
        tahta = (char**)malloc(boyut * sizeof(char*));
        yedekTahta = (char**)malloc(boyut * sizeof(char*));
        for (int i = 0; i < boyut; i++) {
            tahta[i] = (char*)malloc(boyut * sizeof(char));
            yedekTahta[i] = (char*)malloc(boyut * sizeof(char));
        }

        puanlar = (int**)malloc(2 * sizeof(int*));
        yedekPuanlar = (int**)malloc(2 * sizeof(int*));
        for (int i = 0; i < 2; i++) {
            puanlar[i] = (int*)malloc(RENK_SAYISI * sizeof(int));
            yedekPuanlar[i] = (int*)malloc(RENK_SAYISI * sizeof(int));
        }

        // Puanları sıfırlama
        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < RENK_SAYISI; j++) {
                puanlar[i][j] = 0;
                yedekPuanlar[i][j] = 0;
            }
        }

        tahtaOlustur(tahta, boyut);
        tahtaYazdir(tahta, boyut);
    }

while (oyunDevamEdebilirMi(tahta, boyut)) {
    int baslangicSatir, baslangicSutun, hedefSatir, hedefSutun;
    char hamleOnay;
    int ayniTaslaDevam = 1;

    while (ayniTaslaDevam) {
        int gecersizGiris = 1;

        while (gecersizGiris) {
            printf("Oyuncu %d, taş hareket ettirmek için koordinatları girin (X1 Y1 X2 Y2) veya 'k' ile kaydedip çıkın:\n", siradakiOyuncu + 1);
            char input[10];
            scanf("%s", input);

            if (strcmp(input, "k") == 0 || strcmp(input, "K") == 0) {
                char dosyaAdi[100];
                printf("Oyunu kaydetmek için dosya adı girin: ");
                scanf("%s", dosyaAdi);
                oyunuKaydet(dosyaAdi, tahta, boyut, puanlar, siradakiOyuncu);
                printf("Oyun kaydedildi ve çıkılıyor.\n");
                // Belleği boşaltma
                for (int i = 0; i < boyut; i++) {
                    free(tahta[i]);
                    free(yedekTahta[i]);
                }
                free(tahta);
                free(yedekTahta);
                for (int i = 0; i < 2; i++) {
                    free(puanlar[i]);
                    free(yedekPuanlar[i]);
                }
                free(puanlar);
                free(yedekPuanlar);
                return 0;
            }

            sscanf(input, "%d", &baslangicSatir);
            scanf("%d %d %d", &baslangicSutun, &hedefSatir, &hedefSutun);

            baslangicSatir--;
            baslangicSutun--;
            hedefSatir--;
            hedefSutun--;

            if (baslangicSatir < 0 || baslangicSatir >= boyut || baslangicSutun < 0 || baslangicSutun >= boyut || hedefSatir < 0 || hedefSatir >= boyut || hedefSutun < 0 || hedefSutun >= boyut) {
                printf("Geçersiz koordinatlar! Lütfen tekrar deneyin.\n");
            } else if (tahta[baslangicSatir][baslangicSutun] == ' ' || tahta[hedefSatir][hedefSutun] != ' ') {
                printf("Geçersiz hareket! Lütfen tekrar deneyin.\n");
            } else {
                gecersizGiris = 0;
            }
        }

        tahtaKopyala(yedekTahta, tahta, boyut);
        puanlariKopyala(yedekPuanlar, puanlar);

        int hareketPuan = tasHareketEttir(tahta, boyut, baslangicSatir, baslangicSutun, hedefSatir, hedefSutun, puanlar[siradakiOyuncu]);
        tahtaYazdir(tahta, boyut);
        puanlariYazdir(puanlar);

        printf("Taşı geri almak istiyor musun? (E/H): ");
        scanf(" %c", &hamleOnay);

        if (hamleOnay == 'H' || hamleOnay == 'h') {
            if (hamleYapilabilirMi(tahta, boyut, hedefSatir, hedefSutun)) {
                printf("Aynı taşla başka bir hamle yapabilirsiniz.\n");
                baslangicSatir = hedefSatir;
                baslangicSutun = hedefSutun;
            } else {
                printf("Hamle yapma durumu kalmadı. Sıradaki oyuncuya geçiliyor.\n");
                ayniTaslaDevam = 0;
                siradakiOyuncu = (siradakiOyuncu + 1) % 2;
            }
        } else {
            hareketiGeriAl(tahta, yedekTahta, boyut, puanlar, yedekPuanlar);
            printf("Hamle geri alındı. Lütfen tekrar deneyin.\n");
        }
    }
}

    printf("Oyun bitti! Toplam puanlarınız:\n");
    puanlariYazdir(puanlar);
    kazananBelirle(puanlar);

//BELLEĞİ BOŞALTMA

    for (int i = 0; i < boyut; i++) {
        free(tahta[i]);
        free(yedekTahta[i]);
    }

    free(tahta);
    free(yedekTahta);

    for (int i = 0; i < 2; i++) {
        free(puanlar[i]);
        free(yedekPuanlar[i]);
    }

    free(puanlar);
    free(yedekPuanlar);




    return 0; 
}


