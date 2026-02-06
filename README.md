# 🎮 C Oyunları Koleksiyonu

Bu repo, C programlama dili ile yazılmış klasik oyunların terminal/konsol versiyonlarını içerir.

## 📋 İçindekiler

Bu proje iki farklı oyun içermektedir:

### 1. 🎯 Skippity Oyunu
Strateji tabanlı bir tahta oyunu. Oyuncular sırayla taşları hareket ettirerek puan toplarlar.

**Özellikler:**
- İki oyuncu desteği
- Kaydetme ve yükleme sistemi
- Dinamik tahta boyutu (4x4 - 20x20)
- Geri alma özelliği
- Puan takip sistemi
- Renkli taş mekanikleri

### 2. 🧱 Tetris Oyunu
Klasik Tetris oyununun konsol tabanlı implementasyonu.

**Özellikler:**
- Klasik Tetris mekaniği
- Terminal/Konsol arayüzü
- Puan sistemi

## 🚀 Kurulum

### Gereksinimler
- GCC derleyici veya herhangi bir C derleyicisi
- Terminal/Konsol ortamı

### Derleme

#### Skippity Oyunu
```bash
gcc -o skippity Skippity_oyunu.c
./skippity
```

#### Tetris Oyunu
```bash
gcc -o tetris Tetris_oyunu.c
./tetris
```

## 🎮 Nasıl Oynanır?

### Skippity Oyunu
1. Programı çalıştırın
2. Yeni oyun başlatın veya kayıtlı oyunu yükleyin
3. Tahta boyutunu seçin (4-20 arası)
4. Sırayla taşlarınızı oynatın
5. En az puana sahip oyuncu kazanır!

**Kontroller:**
- Taş seçimi: Satır ve sütun koordinatları
- Hedef seçimi: Hedef satır ve sütun koordinatları
- Oyunu kaydetme ve geri alma özellikleri

### Tetris Oyunu
1. Programı çalıştırın
2. Tuşlarla parçaları kontrol edin
3. Satırları tamamlayarak puan toplayın

## 📁 Proje Yapısı

```
c_oyunları/
├── Skippity_oyunu.c    # Skippity oyun kaynak kodu
├── Tetris_oyunu.c      # Tetris oyun kaynak kodu
└── README.md           # Bu dosya
```

## 🛠️ Teknik Detaylar

### Skippity Oyunu
- **Dil:** C
- **Satır Sayısı:** ~476 satır
- **Önemli Fonksiyonlar:**
  - `tahtaOlustur()` - Oyun tahtasını oluşturur
  - `tasHareketEttir()` - Taş hareketi ve puan hesaplama
  - `oyunuKaydet()` / `oyunuYukle()` - Kayıt sistemi
  - `hareketiGeriAl()` - Geri alma mekanizması
  - `kazananBelirle()` - Oyun sonu ve kazanan belirleme

### Tetris Oyunu
- **Dil:** C
- **Satır Sayısı:** ~918 satır

## 🎥 Video Kaynaklar

Skippity oyunu için geliştirme süreci videoları:
- [YouTube Video](https://youtu.be/OyCiB3m6Zng)

## 🤝 Katkıda Bulunma

1. Bu projeyi fork edin
2. Yeni bir branch oluşturun (`git checkout -b feature/yeniOzellik`)
3. Değişikliklerinizi commit edin (`git commit -am 'Yeni özellik eklendi'`)
4. Branch'inizi push edin (`git push origin feature/yeniOzellik`)
5. Pull Request oluşturun

## 📝 Lisans

Bu proje açık kaynak olarak paylaşılmıştır.

## 👨‍💻 Geliştirici

Sorularınız veya önerileriniz için iletişime geçebilirsiniz.

---

⭐ Beğendiyseniz yıldız vermeyi unutmayın!
