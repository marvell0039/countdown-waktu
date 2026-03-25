#include <stdio.h>
#include <windows.h>  // untuk fungsi Sleep()

int main() {
    int n;

    printf("=== Countdown Timer ===\n");
    printf("Masukkan angka untuk memulai countdown: ");
    scanf("%d", &n);

    printf("\nMemulai countdown dari %d...\n", n);

    for (int i = n; i > 0; i--) {
        printf("%d\n", i);
        Sleep(1000);  // delay 1000 ms = 1 detik
    }

    printf("Waktu Habis!\n");

    return 0;
}
