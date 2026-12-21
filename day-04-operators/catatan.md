# 4. Pengertian Operator dan Operand

1. Operator adalah simbol atau tanda yang memerintahkan compiler untuk melakukan operasi tertentu terhadap nilai atau data (misalnya `+`, `-`, `*`, `=`).

2. Operand adalah nilai, variabel, atau ekspresi yang dioperasikan oleh operator.

Contoh: Pada ekspresi `10 + 5`, tanda `+` adalah operator, sedangkan `10` dan `5` adalah operand (masing-masing disebut left operand dan right operand). Pada `x = 20`, `=` adalah operator, `x` dan `20` adalah operand.

## Operator Aritmatika: +, -, *, /, %
Digunakan untuk perhitungan matematika dasar:

- `+` : Penjumlahan (`a + b`)
- `-` : Pengurangan (`a - b`)
- `*` : Perkalian (`a * b`)
- `/` : Pembagian (`a / b`)
- `%` : Modulus / sisa hasil bagi (`a % b`)

## Operator Assignment: =, +=, -=, *=, /=, %=
Selain operator penugasan dasar `=`, bahasa C menyediakan compound assignment operator untuk menyingkat pembaruan nilai variabel:

- `x = y;` → mengisi `x` dengan nilai `y`.
- `x += y;` → sama dengan `x = x + y;`
- `x -= y;` → sama dengan `x = x - y;`
- `x *= y;` → sama dengan `x = x * y;`
- `x /= y;` → sama dengan `x = x / y;`
- `x %= y;` → sama dengan `x = x % y;`

## Operator Increment dan Decrement: ++ dan --
Digunakan untuk menaikkan (+1) atau menurunkan (-1) nilai variabel bertipe numerik (seperti `int`):

- Prefix (`++x` atau `--x`): nilai diubah terlebih dahulu, baru nilai barunya dipakai dalam ekspresi.
- Postfix (`x++` atau `x--`): nilai saat ini dipakai terlebih dahulu dalam ekspresi, baru nilainya diubah setelahnya.

(Catatan: pada pemula, hindari memakai `++` atau `--` berkali-kali pada variabel yang sama dalam satu ekspresi kompleks karena mudah membingungkan dan rawan undefined behavior.)

## Perbedaan Integer Division dan Floating-Point Division
- Integer division: terjadi ketika kedua operand bertipe bilangan bulat (`int`). Hasilnya juga `int` dan bagian pecahan/desimalnya dipotong (truncated, dibuang ke arah nol—bukan dibulatkan secara matematis).
- Floating-point division: terjadi ketika minimal salah satu operand bertipe pecahan (`float` atau `double`). Operand yang `int` akan dipromosikan ke tipe floating-point, sehingga hasilnya mempertahankan bagian desimal.

Contoh perbandingan `5 / 2` dan `5.0 / 2`:

- `5 / 2` → keduanya `int`, sehingga hasilnya `2` (bukan `2.5`).
- `5.0 / 2` → `5.0` adalah floating-point (`double`), sehingga `2` diperlakukan sebagai `2.0`, dan hasilnya `2.5` (misalnya `2.500000` dengan `%f`).

## Operator Modulus (%)
Operator `%` menghasilkan sisa dari pembagian bilangan bulat.

Aturan penting: Operator `%` dalam bahasa C hanya berlaku untuk tipe integer (`int`, dll.), tidak bisa dipakai langsung pada `float` atau `double`.

Contoh: `10 % 3` bernilai `1` (karena `10 = 3 * 3 + 1`), sedangkan `8 % 4` bernilai `0` (habis dibagi).

## Operator Precedence dan Associativity
- Precedence (prioritas): menentukan operator mana yang dikerjakan lebih dulu dalam satu ekspresi. Secara umum, `++` / `--` (prefix/postfix) dan tanda kurung `()` berada di atas, diikuti `*`, `/`, `%`, lalu `+`, `-`, dan terakhir `=` serta `+=`, `-=`, `*=`, `/=`, `%=`.
- Associativity (arah evaluasi): menentukan urutan pengerjaan ketika beberapa operator memiliki precedence yang sama.
  - Sebagian besar operator aritmatika (`*`, `/`, `%`, `+`, `-`) berasosiasi dari kiri ke kanan (left-to-right).
  - Operator assignment (`=`, `+=`, `-=`, `*=`, `/=`, `%=`) berasosiasi dari kanan ke kiri (right-to-left).

## Penggunaan Tanda Kurung dalam Ekspresi
Tanda kurung `(...)` memiliki prioritas tertinggi untuk memaksa bagian tertentu dievaluasi lebih dulu atau memperjelas urutan logika agar mudah dibaca oleh manusia maupun compiler. Misalnya `(2 + 3) * 4` menghasilkan `20`, sedangkan `2 + 3 * 4` menghasilkan `14`.

## Kesalahan Umum dalam Operasi Matematika C
- Lupa integer division: menulis `int rata = (80 + 85) / 2;` aman karena hasilnya bulat, tetapi menulis `float setengah = 1 / 2;` menghasilkan `0.000000` karena `1 / 2` dihitung sebagai integer division (`0`) sebelum dikonversi ke `float`. Gunakan `1.0 / 2` atau `(float)1 / 2`.
- Memakai `%` pada `float` atau `double`: menulis `5.5 % 2.0` akan menyebabkan compile error.
- Pembagian atau modulus dengan nol (`0`): menulis `x / 0` atau `x % 0` menyebabkan perilaku tidak terdefinisi (undefined behavior) / crash saat program dijalankan.
- Salah mengira `+=` atau `++`: mengira `x += 2` menambah `2` berkali-kali padahal hanya menambah sekali, atau bingung urutan pada `y = x++;` vs `y = ++x;`.