#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int secim;
    int enskor = 0;
    int x;
    char matris[30][30];

    printf("xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx\n");
    printf("x\t\t\t           TETRİS                                    x\n");
    printf("xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx\n\n");

    while (1)
    {
        printf("\t\t\t          <<MENÜ>>\n");
        printf("•Oyuna başlamak için 1'e basınız.\n");
        printf("•En yüksek skoru görmek için 2'ye basınız.\n");
        printf("•Oyun kuralları için 3'e basınız.\n");
        printf("•Çıkış için 4'e basınız.\n");

        scanf("%d", &secim);
        int sizskor = 0;

        switch (secim)
        {
        case 1:

        {
            int döngüson = 0;
            int boyut;
            printf("Oyun tahtasının boyutunu seçiniz(10-30 arası): ");
            scanf("%d", &boyut);
            printf("\n");
            while (boyut > 30 || boyut < 10)
            {

                printf("!!!Yanlış boyut seçimi!!!. Tekrar seçiniz.(10-30 arası): ");
                scanf("%d", &boyut);
                printf("\n");
            }

            printf("\n");

            // matrisi yani oyun alanını tanımlama

            char matris[boyut][boyut];
            for (int i = 0; i < boyut; i++)
            {
                for (int j = 0; j < boyut; j++)
                {
                    matris[i][j] = ' ';
                }
            }

            // oyun alanını ekrana yazdırma
            int boyut2 = boyut + 1;
            printf("| ");
            for (int x1 = 1; x1 < 10; x1++)
            {

                printf("0%d", x1);
                printf(" ");
            }
            for (int x1 = 10; x1 < boyut2 - 1; x1++)
            {
                printf("%d", x1);
                printf(" ");
            }
            printf("%d", boyut2 - 1);
            printf(" |");

            printf("\n");

            for (int i = 0; i < boyut; i++)
            {
                printf("| ");
                for (int j = 0; j < boyut; j++)
                {
                    printf("%c", matris[i][j]);
                    printf("  ");
                }
                printf("|");

                printf("\n|");
                for (int a = 0; a < boyut2 + boyut + boyut; a++)
                {
                    printf(" ");
                }
                printf("|");

                printf("\n");
            }
            printf("◣");
            for (int a = 0; a < boyut2 + boyut + boyut; a++)
            {
                printf("-");
            }
            printf("◢");
            printf("\n\n\n");

            while (döngüson != 1)
            {
                // rastgele sayı gelmesi için
                srand(time(NULL));

                int rastgele = rand() % 6;
                // burda tüm şekiller için özel atamalar var
                if (rastgele == 0)
                {
                    printf("#\n#\n##\n\n");
                    do
                    {
                        printf(">Şekil hangi konuma gitsin(1-%d)\n(Döndürmek için 0 a basınız.)=", boyut);
                        scanf("%d", &x);
                        printf("\n");
                    } while (x < 0 || x > boyut - 1);

                    if (x == 0)
                    {

                        printf("  #\n###\n\n");
                        do
                        {
                            printf(">Şekil hangi konuma gitsin(1-%d)\n=", boyut);
                            scanf("%d", &x);
                            printf("\n");
                        } while (x < 1 || x > boyut - 2);
                        int m = 0;
                        while (matris[m + 1][x - 1] == ' ' && matris[m + 1][x] == ' ' && matris[m + 1][x + 1] == ' ' && m < boyut)
                        {
                            m = m + 1;
                        }
                        matris[m - 1][x + 1] = '#';
                        matris[m][x + 1] = '#';
                        matris[m][x] = '#';
                        matris[m][x - 1] = '#';

                        printf("| ");
                        for (int x1 = 1; x1 < 10; x1++)
                        {

                            printf("0%d", x1);
                            printf(" ");
                        }
                        for (int x1 = 10; x1 < boyut2 - 1; x1++)
                        {
                            printf("%d", x1);
                            printf(" ");
                        }
                        printf("%d", boyut2 - 1);
                        printf(" |");

                        printf("\n");

                        for (int i = 0; i < boyut; i++)
                        {
                            printf("| ");
                            for (int j = 0; j < boyut; j++)
                            {
                                printf("%c", matris[i][j]);
                                printf("  ");
                            }
                            printf("|");

                            printf("\n|");
                            for (int a = 0; a < boyut2 + boyut + boyut; a++)
                            {
                                printf(" ");
                            }
                            printf("|");

                            printf("\n");
                        }
                        printf("◣");
                        for (int a = 0; a < boyut2 + boyut + boyut; a++)
                        {
                            printf("-");
                        }
                        printf("◢");
                        printf("\n\n\n");
                    }
                    else
                    {
                        int m = 0;
                        while (matris[m + 1][x - 1] == ' ' && matris[m + 1][x] == ' ' && m < boyut)
                        {
                            m = m + 1;
                        }
                        matris[m - 2][x - 1] = '#';
                        matris[m - 1][x - 1] = '#';
                        matris[m][x] = '#';
                        matris[m][x - 1] = '#';

                        printf("| ");
                        for (int x1 = 1; x1 < 10; x1++)
                        {

                            printf("0%d", x1);
                            printf(" ");
                        }
                        for (int x1 = 10; x1 < boyut2 - 1; x1++)
                        {
                            printf("%d", x1);
                            printf(" ");
                        }
                        printf("%d", boyut2 - 1);
                        printf(" |");

                        printf("\n");

                        for (int i = 0; i < boyut; i++)
                        {
                            printf("| ");
                            for (int j = 0; j < boyut; j++)
                            {
                                printf("%c", matris[i][j]);
                                printf("  ");
                            }
                            printf("|");

                            printf("\n|");
                            for (int a = 0; a < boyut2 + boyut + boyut; a++)
                            {
                                printf(" ");
                            }
                            printf("|");

                            printf("\n");
                        }
                        printf("◣");
                        for (int a = 0; a < boyut2 + boyut + boyut; a++)
                        {
                            printf("-");
                        }
                        printf("◢");
                        printf("\n\n\n");
                    }
                }

                else if (rastgele == 1)
                {
                    printf("##\n##\n\n");

                    do
                    {
                        printf(">Şekil hangi konuma gitsin(1-%d)=", boyut);
                        scanf("%d", &x);
                        printf("\n");
                    } while (x < 1 || x > boyut - 1);

                    int m = 0;
                    while (matris[m + 1][x - 1] == ' ' && matris[m + 1][x] == ' ' && m < boyut)
                    {
                        m = m + 1;
                    }
                    matris[m - 1][x] = '#';
                    matris[m - 1][x - 1] = '#';
                    matris[m][x - 1] = '#';
                    matris[m][x] = '#';

                    printf("| ");
                    for (int x1 = 1; x1 < 10; x1++)
                    {

                        printf("0%d", x1);
                        printf(" ");
                    }
                    for (int x1 = 10; x1 < boyut2 - 1; x1++)
                    {
                        printf("%d", x1);
                        printf(" ");
                    }
                    printf("%d", boyut2 - 1);
                    printf(" |");

                    printf("\n");

                    for (int i = 0; i < boyut; i++)
                    {
                        printf("| ");
                        for (int j = 0; j < boyut; j++)
                        {
                            printf("%c", matris[i][j]);
                            printf("  ");
                        }
                        printf("|");

                        printf("\n|");
                        for (int a = 0; a < boyut2 + boyut + boyut; a++)
                        {
                            printf(" ");
                        }
                        printf("|");

                        printf("\n");
                    }
                    printf("◣");
                    for (int a = 0; a < boyut2 + boyut + boyut; a++)
                    {
                        printf("-");
                    }
                    printf("◢");
                    printf("\n\n\n");
                }

                else if (rastgele == 2)
                {
                    printf("#\n#\n#\n\n");
                    do
                    {
                        printf(">Şekil hangi konuma gitsin(1-%d)\n(Döndürmek için 0 a basınız.)=", boyut);
                        scanf("%d", &x);
                        printf("\n");
                    } while (x < 0 || x > boyut);

                    if (x == 0)
                    {
                        printf("###\n\n");
                        do
                        {
                            printf(">Şekil hangi konuma gitsin(1-%d)=", boyut);
                            scanf("%d", &x);
                            printf("\n");

                        } while (x < 0 || x > boyut - 2);

                        int m = 0;
                        while (matris[m + 1][x - 1] == ' ' && matris[m + 1][x] == ' ' && matris[m + 1][x + 1] == ' ' && m < boyut)
                        {
                            m = m + 1;
                        }
                        matris[m][x - 1] = '#';
                        matris[m][x] = '#';
                        matris[m][x + 1] = '#';

                        printf("| ");
                        for (int x1 = 1; x1 < 10; x1++)
                        {

                            printf("0%d", x1);
                            printf(" ");
                        }
                        for (int x1 = 10; x1 < boyut2 - 1; x1++)
                        {
                            printf("%d", x1);
                            printf(" ");
                        }
                        printf("%d", boyut2 - 1);
                        printf(" |");

                        printf("\n");

                        for (int i = 0; i < boyut; i++)
                        {
                            printf("| ");
                            for (int j = 0; j < boyut; j++)
                            {
                                printf("%c", matris[i][j]);
                                printf("  ");
                            }
                            printf("|");

                            printf("\n|");
                            for (int a = 0; a < boyut2 + boyut + boyut; a++)
                            {
                                printf(" ");
                            }
                            printf("|");

                            printf("\n");
                        }
                        printf("◣");
                        for (int a = 0; a < boyut2 + boyut + boyut; a++)
                        {
                            printf("-");
                        }
                        printf("◢");
                        printf("\n\n\n");
                    }

                    else
                    {
                        int m = 0;
                        while (matris[m + 1][x - 1] == ' ' && m < boyut)
                        {
                            m = m + 1;
                        }
                        matris[m - 2][x - 1] = '#';
                        matris[m - 1][x - 1] = '#';
                        matris[m][x - 1] = '#';

                        printf("| ");
                        for (int x1 = 1; x1 < 10; x1++)
                        {

                            printf("0%d", x1);
                            printf(" ");
                        }
                        for (int x1 = 10; x1 < boyut2 - 1; x1++)
                        {
                            printf("%d", x1);
                            printf(" ");
                        }
                        printf("%d", boyut2 - 1);
                        printf(" |");

                        printf("\n");

                        for (int i = 0; i < boyut; i++)
                        {
                            printf("| ");
                            for (int j = 0; j < boyut; j++)
                            {
                                printf("%c", matris[i][j]);
                                printf("  ");
                            }
                            printf("|");

                            printf("\n|");
                            for (int a = 0; a < boyut2 + boyut + boyut; a++)
                            {
                                printf(" ");
                            }
                            printf("|");

                            printf("\n");
                        }
                        printf("◣");
                        for (int a = 0; a < boyut2 + boyut + boyut; a++)
                        {
                            printf("-");
                        }
                        printf("◢");
                        printf("\n\n\n");
                    }
                }
                else if (rastgele == 3)
                {
                    printf("#\n#\n\n");
                    do
                    {
                        printf(">Şekil hangi konuma gitsin(1-%d)\n(Döndürmek için 0 a basınız.)=", boyut);
                        scanf("%d", &x);
                        printf("\n");
                    } while (x < 0 || x > boyut);

                    if (x == 0)
                    {
                        int m = 0;
                        printf("##\n\n");

                        do
                        {
                            printf(">Şekil hangi konuma gitsin(1-%d)=", boyut);
                            scanf("%d", &x);
                            printf("\n");
                        } while (x < 1 || x > boyut - 1);

                        while (matris[m + 1][x - 1] == ' ' && matris[m + 1][x] == ' ' && m < boyut)
                        {
                            m = m + 1;
                        }
                        matris[m][x] = '#';
                        matris[m][x - 1] = '#';

                        printf("| ");
                        for (int x1 = 1; x1 < 10; x1++)
                        {

                            printf("0%d", x1);
                            printf(" ");
                        }
                        for (int x1 = 10; x1 < boyut2 - 1; x1++)
                        {
                            printf("%d", x1);
                            printf(" ");
                        }
                        printf("%d", boyut2 - 1);
                        printf(" |");

                        printf("\n");

                        for (int i = 0; i < boyut; i++)
                        {
                            printf("| ");
                            for (int j = 0; j < boyut; j++)
                            {
                                printf("%c", matris[i][j]);
                                printf("  ");
                            }
                            printf("|");

                            printf("\n|");
                            for (int a = 0; a < boyut2 + boyut + boyut; a++)
                            {
                                printf(" ");
                            }
                            printf("|");

                            printf("\n");
                        }
                        printf("◣");
                        for (int a = 0; a < boyut2 + boyut + boyut; a++)
                        {
                            printf("-");
                        }
                        printf("◢");
                        printf("\n\n\n");
                    }

                    else
                    {
                        int m = 0;
                        while (matris[m + 1][x - 1] == ' ' && m < boyut)
                        {
                            m = m + 1;
                        }
                        matris[m - 1][x - 1] = '#';
                        matris[m][x - 1] = '#';

                        printf("| ");
                        for (int x1 = 1; x1 < 10; x1++)
                        {

                            printf("0%d", x1);
                            printf(" ");
                        }
                        for (int x1 = 10; x1 < boyut2 - 1; x1++)
                        {
                            printf("%d", x1);
                            printf(" ");
                        }
                        printf("%d", boyut2 - 1);
                        printf(" |");

                        printf("\n");

                        for (int i = 0; i < boyut; i++)
                        {
                            printf("| ");
                            for (int j = 0; j < boyut; j++)
                            {
                                printf("%c", matris[i][j]);
                                printf("  ");
                            }
                            printf("|");

                            printf("\n|");
                            for (int a = 0; a < boyut2 + boyut + boyut; a++)
                            {
                                printf(" ");
                            }
                            printf("|");

                            printf("\n");
                        }
                        printf("◣");
                        for (int a = 0; a < boyut2 + boyut + boyut; a++)
                        {
                            printf("-");
                        }
                        printf("◢");
                        printf("\n\n\n");
                    }
                }
                else if (rastgele == 4)
                {
                    printf("#\n\n");

                    do
                    {
                        printf(">Şekil hangi konuma gitsin(1-%d)=", boyut);
                        scanf("%d", &x);
                        printf("\n");

                    } while (x < 1 || x > boyut);

                    int m = 0;
                    while (matris[m + 1][x - 1] == ' ' && m < boyut)
                    {
                        m = m + 1;
                    }
                    matris[m][x - 1] = '#';

                    printf("| ");
                    for (int x1 = 1; x1 < 10; x1++)
                    {

                        printf("0%d", x1);
                        printf(" ");
                    }
                    for (int x1 = 10; x1 < boyut2 - 1; x1++)
                    {
                        printf("%d", x1);
                        printf(" ");
                    }
                    printf("%d", boyut2 - 1);
                    printf(" |");

                    printf("\n");

                    for (int i = 0; i < boyut; i++)
                    {
                        printf("| ");
                        for (int j = 0; j < boyut; j++)
                        {
                            printf("%c", matris[i][j]);
                            printf("  ");
                        }
                        printf("|");

                        printf("\n|");
                        for (int a = 0; a < boyut2 + boyut + boyut; a++)
                        {
                            printf(" ");
                        }
                        printf("|");

                        printf("\n");
                    }
                    printf("◣");
                    for (int a = 0; a < boyut2 + boyut + boyut; a++)
                    {
                        printf("-");
                    }
                    printf("◢");
                    printf("\n\n\n");
                }
                else if (rastgele == 5)

                {
                    printf(" ##\n##\n\n");
                    do
                    {
                        printf(">Şekil hangi konuma gitsin(1-%d)\n(Döndürmek için 0 a basınız.)=", boyut);
                        scanf("%d", &x);
                        printf("\n");
                    } while (x < 0 || x > boyut - 2);

                    if (x == 0)
                    {
                        printf("#\n##\n #\n\n");

                        do
                        {
                            printf(">Şekil hangi konuma gitsin(1-%d)=", boyut);
                            scanf("%d", &x);
                            printf("\n");

                        } while (x < 1 || x > boyut - 1);

                        int m = 0;
                        while (matris[m][x - 1] == ' ' && matris[m + 1][x] == ' ' && m < boyut)
                        {
                            m = m + 1;
                        }
                        matris[m - 1][x - 1] = '#';
                        matris[m - 2][x - 1] = '#';
                        matris[m - 1][x] = '#';
                        matris[m][x] = '#';

                        printf("| ");
                        for (int x1 = 1; x1 < 10; x1++)
                        {

                            printf("0%d", x1);
                            printf(" ");
                        }
                        for (int x1 = 10; x1 < boyut2 - 1; x1++)
                        {
                            printf("%d", x1);
                            printf(" ");
                        }
                        printf("%d", boyut2 - 1);
                        printf(" |");

                        printf("\n");

                        for (int i = 0; i < boyut; i++)
                        {
                            printf("| ");
                            for (int j = 0; j < boyut; j++)
                            {
                                printf("%c", matris[i][j]);
                                printf("  ");
                            }
                            printf("|");

                            printf("\n|");
                            for (int a = 0; a < boyut2 + boyut + boyut; a++)
                            {
                                printf(" ");
                            }
                            printf("|");

                            printf("\n");
                        }
                        printf("◣");
                        for (int a = 0; a < boyut2 + boyut + boyut; a++)
                        {
                            printf("-");
                        }
                        printf("◢");
                        printf("\n\n\n");
                    }
                    else
                    {
                        int m = 0;
                        while (matris[m + 1][x - 1] == ' ' && matris[m + 1][x] == ' ' && matris[m][x + 1] == ' ' && m < boyut)
                        {
                            m = m + 1;
                        }
                        matris[m][x] = '#';
                        matris[m][x - 1] = '#';
                        matris[m - 1][x] = '#';
                        matris[m - 1][x + 1] = '#';

                        printf("| ");
                        for (int x1 = 1; x1 < 10; x1++)
                        {

                            printf("0%d", x1);
                            printf(" ");
                        }
                        for (int x1 = 10; x1 < boyut2 - 1; x1++)
                        {
                            printf("%d", x1);
                            printf(" ");
                        }
                        printf("%d", boyut2 - 1);
                        printf(" |");

                        printf("\n");

                        for (int i = 0; i < boyut; i++)
                        {
                            printf("| ");
                            for (int j = 0; j < boyut; j++)
                            {
                                printf("%c", matris[i][j]);
                                printf("  ");
                            }
                            printf("|");

                            printf("\n|");
                            for (int a = 0; a < boyut2 + boyut + boyut; a++)
                            {
                                printf(" ");
                            }
                            printf("|");

                            printf("\n");
                        }
                        printf("◣");
                        for (int a = 0; a < boyut2 + boyut + boyut; a++)
                        {
                            printf("-");
                        }
                        printf("◢");
                        printf("\n\n\n");
                    }
                }

                for (int i = 0; i < boyut - 1; i++)
                {
                    if (matris[0][i] == '#')
                    {
                        printf("!!!OYUN BİTTİ!!!\n\n");

                        döngüson++;
                        break;
                    }
                }
                int o = 0;

                for (int i = 1; i < boyut; i++)
                {
                    int s = 0;
                    while (matris[i][s] == '#' && s < boyut)
                    {
                        if (s == boyut - 1)
                        {
                            sizskor = sizskor + boyut;
                            if (sizskor > enskor)
                            {
                                enskor = sizskor;
                            }

                            for (int h = i; h > 0; h--)
                            {
                                for (int l = s; l > -1; l--)
                                {
                                    matris[h][l] = matris[h - 1][l];
                                }
                                o = 1;
                            }
                        }

                        s++;
                    }
                }

                if (o == 1)
                {
                    printf("Satır kırılıyor... <<<puan=%d>>>\n\n\n\n\n", sizskor);
                    printf("| ");
                    for (int x1 = 1; x1 < 10; x1++)
                    {

                        printf("0%d", x1);
                        printf(" ");
                    }
                    for (int x1 = 10; x1 < boyut2 - 1; x1++)
                    {
                        printf("%d", x1);
                        printf(" ");
                    }
                    printf("%d", boyut2 - 1);
                    printf(" |");

                    printf("\n");

                    for (int i = 0; i < boyut; i++)
                    {
                        printf("| ");
                        for (int j = 0; j < boyut; j++)
                        {
                            printf("%c", matris[i][j]);
                            printf("  ");
                        }
                        printf("|");

                        printf("\n|");
                        for (int a = 0; a < boyut2 + boyut + boyut; a++)
                        {
                            printf(" ");
                        }
                        printf("|");

                        printf("\n");
                    }
                    printf("◣");
                    for (int a = 0; a < boyut2 + boyut + boyut; a++)
                    {
                        printf("-");
                    }
                    printf("◢");
                    printf("\n\n\n");
                }
            }

            printf("-----------------------------------------------------------");
            printf("\n     En yüksek skor: %d\t  Sizin skorunuz: %d\n", enskor, sizskor);

            int secim2;
            printf("!!!Tekrar oynamak veya çıkmak için 3'e basınız.!!!\n");
            scanf("%d", &secim2);
            if (secim2 == 3)
            {
                continue;
            }
            break;
        }

        case 2:
            printf("\t   En yüksek skor: %d\n", enskor);

            int secim3;
            printf("!!!Menüye geri dönmek için 3'e basınız.!!!\n");
            scanf("%d", &secim3);
            if (secim3 == 3)
            {
                continue;
            }
            break;

        case 3:
            printf("\n\n");
            printf("*Tetris... Şekilleri yerleştir satırları kır ve puanları topla.\n");
            printf("*Oyunumuzda 6 tane şekil ve bunları döndürme fırsatıyla eğlencenizi doruğa çıkarmak amaçlanıyor.\n");
            printf("*Amacımız oyundaki en yüksek skoru egale etmek ve tahtı korumak.\n");
            printf("*İlk satıra # gelirse oyun biter.\nDiğer satırlar # ile dolarsa kırılır ve üstündeki satırlar aşağı gelir.\n");
            printf("*Şekli döndürmeniz için 0'a basmanız yeterlidir\n");
            printf("*şekli koyarken seçtiğiniz sayı öncelik olarak sol ve sonrasında en üst tarafın koordinatıdır");
            printf("*Oyun alanımız karesel bir alandır ve tek bir boyut seçmeniz yeterlidir.\n\nİYİ ŞANSLAR<3<3\n\n\n");

            int z = 0;
            printf("<<Menüye geri dönmek için 3'e basınız.>>");
            scanf("%d", &z);
            while (z != 3)
            {
                printf("\n\n");
                printf("<<Menüye geri dönmek için 3'e basınız.>>");
                scanf("%d", &z);
            }

            if (z == 3)
            {
                continue;
            }

            break;

        case 4:
            printf("Çıkılıyor...\n");
            return 0;

        default:
            printf("\t\t\t  !!!Yanlış tuş basımı!!!\n");
        }
    }

    return 0;
}
