nilai_pertama = float(input("Masukkan nilai pertama: "))
nilai_kedua = float(input("Masukkan nilai kedua: "))

p1_str = str(int(nilai_pertama)) if nilai_pertama.is_integer() else str(nilai_pertama)
p2_str = str(int(nilai_kedua)) if nilai_kedua.is_integer() else str(nilai_kedua)

hasil = nilai_pertama + nilai_kedua
print(f"Hasil dari penjumlahan nilai pertama \"{p1_str}\" dan nilai kedua \"{p2_str}\" adalah \"{hasil:.2f}\"")
