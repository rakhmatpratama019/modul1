<div align="center">

# 💻 Laporan Praktikum Modul 1
### Code::Blocks IDE & Pengenalan Bahasa C++ (Bagian Pertama)

![C++](https://img.shields.io/badge/Bahasa-C%2B%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![IDE](https://img.shields.io/badge/IDE-Code%3A%3ABlocks-41AD48?style=for-the-badge)
![Mata Kuliah](https://img.shields.io/badge/Struktur%20Data-Modul%2001-E4002B?style=for-the-badge)

**Rakhmat Pratama** · 109082530037 · S1IF-13-01

S1 Informatika · Fakultas Informatika · Telkom University

</div>

---

## 📑 Daftar Isi

| No | Bagian | Isi |
|:--:|---|---|
| 1 | [Dasar Teori](#dasar-teori) | Konsep C++ yang dipakai pada modul |
| 2 | [Unguided 1](#unguided-1) | Operasi aritmatika dua bilangan |
| 3 | [Unguided 2](#unguided-2) | Angka menjadi tulisan |
| 4 | [Unguided 3](#unguided-3) | Pola mirror |
| 5 | [Kesimpulan](#kesimpulan) | Ringkasan hasil praktikum |
| 6 | [Daftar Pustaka](#daftar-pustaka) | Sumber rujukan |

---

<a id="dasar-teori"></a>

## 📘 Dasar Teori

### 1. Bahasa C++

C++ adalah bahasa pemrograman yang dikembangkan oleh Bjarne Stroustrup di AT&T Bell Laboratories pada awal 1980-an sebagai pengembangan dari bahasa C. Awalnya bahasa ini disebut *C with Classes*, lalu dinamai C++. Operator `++` berarti menaikkan nilai, sehingga nama tersebut menggambarkan C yang disempurnakan [1], [2]. C++ mendukung pemrograman prosedural maupun berorientasi objek.

### 2. Code::Blocks IDE

*Integrated Development Environment* (IDE) menyatukan editor kode, *compiler*, dan *debugger* dalam satu aplikasi. Code::Blocks adalah IDE gratis, *open-source*, dan lintas platform untuk C, C++, dan Fortran. Paket `mingw-setup` sudah menyertakan *compiler* GCC untuk Windows [1], [7].

```mermaid
flowchart LR
    A[Tulis kode .cpp] --> B[Build / Compile]
    B -->|Ada error| C[Baca Build messages]
    C --> A
    B -->|Berhasil| D[Run]
    D --> E[Lihat output]
```

| Aksi | Fungsi | Shortcut |
|---|---|:--:|
| Build | Mengompilasi kode menjadi program | `Ctrl+F9` |
| Run | Menjalankan program hasil build | `Ctrl+F10` |
| Build and Run | Build lalu langsung run | `F9` |
| Rebuild | Mengompilasi ulang seluruh program | `Ctrl+F11` |

### 3. Struktur Dasar Program C++

```cpp
#include <iostream>     // library input/output
using namespace std;    // memakai namespace std

int main() {            // fungsi utama, awal eksekusi
    cout << "Hello World!" << endl;
    return 0;           // program selesai dengan normal
}
```

Setiap pernyataan diakhiri titik koma (`;`), blok program diapit kurung kurawal `{ }`, dan komentar ditulis dengan `//` atau `/* */` [1], [5].

### 4. Identifier, Variabel, dan Konstanta

*Identifier* adalah nama untuk variabel, konstanta, atau fungsi. Nama harus diawali huruf atau garis bawah, tidak boleh mengandung spasi atau operator, tidak boleh berupa kata kunci, dan bersifat *case sensitive* (`nilai` berbeda dengan `Nilai`) [1], [4].

Variabel menyimpan nilai yang dapat berubah, sedangkan konstanta menyimpan nilai tetap yang dideklarasikan dengan `const` [1].

```cpp
int umur = 19;            // variabel
const float PHI = 3.14;   // konstanta
```

### 5. Tipe Data Dasar

| Tipe | Kegunaan | Ukuran umum* | Contoh |
|---|---|:--:|---|
| `char` | Satu karakter | 1 byte | `'A'` |
| `int` | Bilangan bulat | 4 byte | `100` |
| `float` | Bilangan pecahan, presisi sekitar 7 digit | 4 byte | `12.5f` |
| `double` | Bilangan pecahan, presisi sekitar 15 digit | 8 byte | `3.14159265` |
| `bool` | Nilai logika | 1 byte | `true` |

\*Ukuran bergantung pada *compiler* dan sistem, serta dapat diperiksa dengan operator `sizeof` [4]. Modul mencantumkan `int` 2 byte, yang berlaku pada *compiler* lama 16-bit [1].

Tipe dapat diberi pemodifikasi seperti `unsigned`, `short`, dan `long` untuk mengubah jangkauan nilainya [1].

### 6. Input dan Output

`cout` dengan operator `<<` menampilkan data, sedangkan `cin` dengan operator `>>` membaca masukan dari keyboard. `endl` atau `\n` digunakan untuk pindah baris. Berbeda dengan `printf()` pada C, `cin` dan `cout` tidak memerlukan penentu format seperti `%d` atau `%f` [1], [5].

```cpp
int x;
cin >> x;
cout << "Nilai = " << x << endl;
```

### 7. Operator

| Kelompok | Operator | Keterangan |
|---|---|---|
| Aritmatika | `+` `-` `*` `/` `%` | Hitungan dasar dan sisa bagi |
| Penugasan | `=` `+=` `-=` `*=` `/=` `%=` | Memberi atau memperbarui nilai |
| Relasi | `==` `!=` `<` `>` `<=` `>=` | Membandingkan dua nilai |
| Logika | `&&` `\|\|` `!` | AND, OR, NOT |
| Increment/Decrement | `++` `--` | Menambah atau mengurangi 1 |

Pembagian antara dua `int` membuang bagian desimal (`7 / 2 = 3`), sedangkan `%` menghasilkan sisanya (`7 % 2 = 1`). Pada bentuk *prefix* (`++i`) nilai dinaikkan sebelum dipakai, sedangkan pada *postfix* (`i++`) nilai lama dipakai lebih dulu [1], [4].

### 8. Percabangan (Kondisional)

Percabangan menentukan bagian kode yang dijalankan berdasarkan suatu kondisi [1], [6].

- `if` menjalankan pernyataan jika kondisi benar.
- `if - else if - else` memilih satu dari beberapa kemungkinan.
- `switch - case` membandingkan satu nilai bulat atau karakter dengan beberapa pilihan. `break` mencegah eksekusi berlanjut ke `case` berikutnya.
- Operator kondisional `kondisi ? a : b` adalah bentuk singkat `if - else`.

### 9. Perulangan

Perulangan menjalankan blok kode berulang kali dan harus memiliki kondisi berhenti [1], [6].

| Bentuk | Pengecekan kondisi | Cocok digunakan saat |
|---|---|---|
| `for` | Di awal | Jumlah perulangan sudah diketahui |
| `while` | Di awal | Perulangan bergantung pada kondisi |
| `do - while` | Di akhir | Blok harus dijalankan minimal sekali |

Perulangan di dalam perulangan disebut *nested loop* dan umum dipakai untuk mencetak pola: perulangan luar mengatur baris, perulangan dalam mengatur isi tiap baris.

### 10. Fungsi dan Struct

**Fungsi** adalah blok kode bernama yang dapat dipanggil berulang kali. Fungsi bertipe `void` tidak mengembalikan nilai [1], [3].

**Struct** adalah tipe data bentukan yang mengelompokkan beberapa variabel, boleh berbeda tipe, dalam satu nama. Anggotanya diakses dengan tanda titik [1], [3].

```cpp
struct Mahasiswa {
    char nama[40];
    int nilai;
};
```

---

## 🧪 Unguided

<a id="unguided-1"></a>

### 1. ➗ Operasi Aritmatika Dua Bilangan

> **Soal:** Buatlah program yang menerima input-an dua buah bilangan bertipe float, kemudian memberikan output-an hasil penjumlahan, pengurangan, perkalian, dan pembagian dari dua bilangan tersebut.

#### soal1.cpp

```cpp
#include <iostream>
using namespace std;

int main() {
    float a, b;
    float jumlah, selisih, kali, bagi;

    cout << "Masukkan bilangan pertama : ";
    cin >> a;
    cout << "Masukkan bilangan kedua   : ";
    cin >> b;

    jumlah  = a + b;
    selisih = a - b;
    kali    = a * b;

    cout << endl;
    cout << "Hasil penjumlahan : " << a << " + " << b << " = " << jumlah << endl;
    cout << "Hasil pengurangan : " << a << " - " << b << " = " << selisih << endl;
    cout << "Hasil perkalian   : " << a << " * " << b << " = " << kali << endl;

    // pembagian: pembagi tidak boleh nol
    if (b != 0) {
        bagi = a / b;
        cout << "Hasil pembagian   : " << a << " / " << b << " = " << bagi << endl;
    } else {
        cout << "Hasil pembagian   : tidak dapat dilakukan (pembagi bernilai 0)" << endl;
    }

    return 0;
}
```

#### Output

![Screenshot Output Unguided 1](output/Soal1.png)

Contoh hasil eksekusi (input 12.5 dan 4):

```
Masukkan bilangan pertama : 12.5
Masukkan bilangan kedua   : 4

Hasil penjumlahan : 12.5 + 4 = 16.5
Hasil pengurangan : 12.5 - 4 = 8.5
Hasil perkalian   : 12.5 * 4 = 50
Hasil pembagian   : 12.5 / 4 = 3.125
```

#### Penjelasan

**Alur program:**

```mermaid
flowchart TD
    A([Mulai]) --> B[/Input a dan b/]
    B --> C[Hitung jumlah, selisih, kali]
    C --> D[/Tampilkan hasil/]
    D --> E{b != 0?}
    E -->|Ya| F[/Tampilkan a / b/]
    E -->|Tidak| G[/Pesan: tidak dapat dibagi/]
    F --> H([Selesai])
    G --> H
```


Program ini menerima dua bilangan yang disimpan pada variabel `a` dan `b` bertipe `float`. Tipe `float` dipilih karena soal meminta bilangan pecahan, sehingga bilangan desimal seperti 12.5 dapat disimpan dan hasil pembagian tidak dibulatkan menjadi bilangan bulat.

Alur program:

1. `#include <iostream>` dan `using namespace std;` dipakai agar fungsi input/output `cin` dan `cout` dapat digunakan.
2. Variabel `a`, `b` (masukan) dan `jumlah`, `selisih`, `kali`, `bagi` (hasil) dideklarasikan dengan tipe `float`.
3. `cout` menampilkan pesan permintaan input, lalu `cin >> a;` dan `cin >> b;` membaca nilai yang diketik pengguna ke dalam variabel.
4. Operator aritmatika `+`, `-`, dan `*` digunakan untuk menghitung penjumlahan, pengurangan, dan perkalian, lalu hasilnya ditampilkan dengan `cout`.
5. Sebelum pembagian, program memeriksa kondisi `if (b != 0)`. Pembagian bilangan dengan nol tidak terdefinisi, sehingga jika pembagi bernilai 0 program menampilkan pesan bahwa pembagian tidak dapat dilakukan. Jika tidak, hasil `a / b` ditampilkan.
6. `return 0;` menandakan program selesai dengan normal.

---

<a id="unguided-2"></a>

### 2. 🔤 Angka Menjadi Tulisan

> **Soal:** Buatlah sebuah program yang menerima masukan angka dan mengeluarkan output nilai angka tersebut dalam bentuk tulisan. Angka yang akan di-input-kan user adalah bilangan bulat positif mulai dari 0 s.d 100.

#### soal2.cpp

```cpp
#include <iostream>
using namespace std;

// mencetak tulisan angka 1 sampai 9
void cetakSatuan(int n) {
    switch (n) {
        case 1: cout << "satu";   break;
        case 2: cout << "dua";    break;
        case 3: cout << "tiga";   break;
        case 4: cout << "empat";  break;
        case 5: cout << "lima";   break;
        case 6: cout << "enam";   break;
        case 7: cout << "tujuh";  break;
        case 8: cout << "delapan"; break;
        case 9: cout << "sembilan"; break;
    }
}

int main() {
    int angka;

    cout << "Masukkan angka (0 - 100): ";
    cin >> angka;

    if (angka < 0 || angka > 100) {
        cout << "Angka harus berada pada rentang 0 sampai 100!" << endl;
        return 0;
    }

    cout << angka << " : ";

    if (angka == 0) {
        cout << "nol";
    } else if (angka == 100) {
        cout << "seratus";
    } else if (angka < 10) {
        cetakSatuan(angka);
    } else if (angka == 10) {
        cout << "sepuluh";
    } else if (angka == 11) {
        cout << "sebelas";
    } else if (angka < 20) {
        cetakSatuan(angka % 10);
        cout << " belas";
    } else {
        cetakSatuan(angka / 10);
        cout << " puluh";
        if (angka % 10 != 0) {
            cout << " ";
            cetakSatuan(angka % 10);
        }
    }

    cout << endl;
    return 0;
}
```

#### Output

![Screenshot Output Unguided 2](output/Soal2.png)

Contoh hasil eksekusi untuk beberapa masukan:

| Input | Output |
|---|---|
| 0 | `0 : nol` |
| 5 | `5 : lima` |
| 10 | `10 : sepuluh` |
| 11 | `11 : sebelas` |
| 15 | `15 : lima belas` |
| 20 | `20 : dua puluh` |
| 79 | `79 : tujuh puluh sembilan` |
| 100 | `100 : seratus` |
| 101 | `Angka harus berada pada rentang 0 sampai 100!` |

#### Penjelasan

**Alur program:**

```mermaid
flowchart TD
    A[/Input angka/] --> B{0 sampai 100?}
    B -->|Tidak| C[/Pesan kesalahan/]
    B -->|Ya| D{Kelompok angka}
    D -->|0, 10, 11, 100| E[nol, sepuluh, sebelas, seratus]
    D -->|1-9| F[satuan]
    D -->|12-19| G[satuan + belas]
    D -->|20-99| H[satuan + puluh + satuan]
```


Program ini mengubah angka bulat 0 sampai 100 menjadi tulisan dalam bahasa Indonesia. Karena aturan penulisan angka Indonesia berbeda-beda untuk tiap kelompok, program memakai percabangan `if - else if - else` dan satu fungsi bantu.

1. **Fungsi `cetakSatuan(int n)`** memakai pernyataan `switch` untuk mencetak tulisan angka 1 sampai 9 (satu, dua, ..., sembilan). Setiap `case` diakhiri `break` agar eksekusi tidak jatuh ke `case` berikutnya. Fungsi ini dipakai berulang kali sehingga kode tidak perlu ditulis ulang.
2. **Validasi input:** jika angka kurang dari 0 atau lebih dari 100 (`angka < 0 || angka > 100`), program menampilkan pesan kesalahan dan berhenti. Operator `||` adalah operator logika OR.
3. **Pembagian kasus:**
   - `angka == 0` dicetak `nol`.
   - `angka == 100` dicetak `seratus`.
   - `angka < 10` (1 sampai 9) langsung memanggil `cetakSatuan(angka)`.
   - `angka == 10` dan `angka == 11` adalah kasus khusus: `sepuluh` dan `sebelas`.
   - `12 sampai 19` dicetak satuannya lalu diikuti kata `belas`. Satuan diambil dengan operator sisa bagi `angka % 10` (contoh: 15 % 10 = 5, sehingga `lima belas`).
   - `20 sampai 99`: angka puluhan diambil dengan pembagian bulat `angka / 10` (contoh: 79 / 10 = 7) dan diikuti kata `puluh`. Jika satuannya tidak nol (`angka % 10 != 0`), satuan dicetak setelahnya. Contoh: 79 menjadi `tujuh puluh sembilan`, sedangkan 90 hanya `sembilan puluh`.

Karena `angka` bertipe `int`, operasi `/` menghasilkan pembagian bilangan bulat (bagian desimal dibuang), sehingga cocok untuk mengambil digit puluhan.

---

<a id="unguided-3"></a>

### 3. 🪞 Pola Mirror

> **Soal:** Buatlah program yang dapat memberikan input dan output sebagai berikut (Mirror).

```
input: 3
output:
3 2 1 * 1 2 3
  2 1 * 1 2
    1 * 1
      *
```

#### soal3.cpp

```cpp
#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "input: ";
    cin >> n;

    cout << "output:" << endl;

    for (int baris = n; baris >= 0; baris--) {
        // spasi di depan agar bentuk menjadi rata tengah (piramida)
        for (int s = 0; s < (n - baris) * 2; s++) {
            cout << " ";
        }

        // sisi kiri: angka menurun dari baris sampai 1
        for (int i = baris; i >= 1; i--) {
            cout << i << " ";
        }

        // tanda pemisah tengah
        cout << "*";

        // sisi kanan: angka menaik dari 1 sampai baris
        for (int i = 1; i <= baris; i++) {
            cout << " " << i;
        }

        cout << endl;
    }

    return 0;
}
```

#### Output

![Screenshot Output Unguided 3](output/Soal3.png)

Contoh hasil eksekusi (input 3):

```
input: 3
output:
3 2 1 * 1 2 3
  2 1 * 1 2
    1 * 1
      *
```

#### Penjelasan

**Alur program:**

```mermaid
flowchart TD
    A[/Input n/] --> B[baris = n]
    B --> C{baris >= 0?}
    C -->|Ya| D[Cetak spasi]
    D --> E[Cetak baris sampai 1]
    E --> F[Cetak *]
    F --> G[Cetak 1 sampai baris]
    G --> H[Pindah baris, baris--]
    H --> C
    C -->|Tidak| I([Selesai])
```


Program ini mencetak pola cermin (mirror) dari angka `n` yang dimasukkan pengguna. Pola terdiri dari `n + 1` baris. Baris pertama memuat angka `n` sampai 1 di kiri, tanda `*` di tengah, dan angka 1 sampai `n` di kanan. Setiap baris berikutnya berisi satu angka lebih sedikit di tiap sisi, sampai baris terakhir hanya berisi `*`.

Program memakai perulangan `for` bersarang. Perulangan luar dengan variabel `baris` berjalan dari `n` turun ke 0 dan menentukan banyaknya angka pada tiap sisi baris tersebut. Di dalamnya ada empat bagian:

1. **Perulangan spasi:** mencetak `(n - baris) * 2` spasi. Pada baris pertama (`baris = n`) tidak ada spasi, lalu bertambah 2 spasi tiap baris karena setiap angka dan spasi pemisahnya menempati 2 kolom. Ini yang membuat pola tampak rata tengah.
2. **Sisi kiri:** perulangan `i` dari `baris` turun ke 1, mencetak `i` diikuti satu spasi (contoh untuk `baris = 3`: `3 2 1 `).
3. **Tanda `*`:** dicetak sekali sebagai pemisah tengah.
4. **Sisi kanan:** perulangan `i` dari 1 naik ke `baris`, mencetak satu spasi diikuti `i` (contoh: ` 1 2 3`).

Setelah itu `endl` memindahkan cetakan ke baris baru. Pada `baris = 0`, kedua perulangan sisi tidak berjalan sehingga hanya `*` yang tercetak, sesuai baris terakhir pada contoh.

Catatan: penyejajaran hanya rapi untuk `n` satu digit (1 sampai 9), karena angka dua digit menempati lebih dari satu kolom.

---

<a id="kesimpulan"></a>

## ✅ Kesimpulan

Dari praktikum Modul 1 ini dapat disimpulkan bahwa:

1. Program C++ sederhana tersusun dari `#include <iostream>`, `using namespace std;`, dan fungsi utama `main()`. Setiap pernyataan diakhiri titik koma (`;`), dan variabel harus dideklarasikan lebih dahulu sebelum dipakai.
2. Operasi input dan output dilakukan dengan `cin >>` dan `cout <<`. Tipe data yang dipilih harus sesuai kebutuhan. Pada soal 1, tipe `float` dipakai agar bilangan pecahan dan hasil pembagian tersimpan dengan benar.
3. Operator aritmatika (`+`, `-`, `*`, `/`, `%`), operator relasi (`!=`, `==`, `<`, `>`), dan operator logika (`||`) digunakan untuk menghitung dan mengambil keputusan. Operator `/` dan `%` pada bilangan bulat berguna untuk memisahkan digit puluhan dan satuan pada soal 2.
4. Struktur kondisional `if - else if - else` dan `switch` dipakai untuk memilih aksi berdasarkan nilai masukan, termasuk validasi seperti mencegah pembagian dengan nol dan membatasi rentang angka.
5. Perulangan `for` (termasuk yang bersarang) memudahkan pencetakan pola yang berulang seperti pada soal 3, sehingga kode lebih ringkas dibanding menulis tiap baris secara manual. Fungsi juga membantu menghindari penulisan kode yang berulang, seperti `cetakSatuan()` pada soal 2.

---

<a id="daftar-pustaka"></a>

## 📚 Daftar Pustaka

1. Laboratorium Informatika, Fakultas Informatika, Telkom University. *Modul 1: Code Blocks IDE & Pengenalan Bahasa C++ (Bagian Pertama)*. Modul Praktikum Struktur Data.
2. Stroustrup, B. (2013). *The C++ Programming Language* (4th ed.). Addison-Wesley.
3. Deitel, P., & Deitel, H. (2017). *C++ How to Program* (10th ed.). Pearson.
4. cppreference.com. *C++ Reference*. https://en.cppreference.com
5. cplusplus.com. *C++ Language Tutorial*. https://cplusplus.com/doc/tutorial/
6. LearnCpp.com. *Learn C++*. https://www.learncpp.com
7. The Code::Blocks Team. *Code::Blocks*. https://www.codeblocks.org
