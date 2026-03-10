#include <stdio.h>
#include <limits.h>

/**
 * find_maximum - Massivdəki ən böyük elementi tapır.
 * @arr: Tam ədədlər massivi
 * @size: Massivin ölçüsü
 * * Return: Maksimum element və ya xəta halında xüsusi mesaj.
 */
void find_maximum(int arr[], int size) {
    // 1. Boş massiv üçün uyğun xəbərdarlıq (ölçü 0 və ya daha azdırsa)
    if (size <= 0) {
        printf("Xeta: Massiv bosdur ve ya yanlis olcudedir!\n");
        return;
    }

    // 2. İlk elementi maksimum kimi qəbul edirik
    int max_val = arr[0];

    // 3. Xətti dövr ilə hər bir elementi yoxlayırıq (O(n))
    for (int i = 1; i < size; i++) {
        if (arr[i] > max_val) {
            max_val = arr[i];
        }
    }

    printf("Maksimum element: %d\n", max_val);
}

int main() {
    // Test 1: Normal massiv
    int numbers1[] = {3, 1, 7, 2, 9};
    int n1 = sizeof(numbers1) / sizeof(numbers1[0]);
    find_maximum(numbers1, n1);

    // Test 2: Mənfi ədədlər (sərhəd halları)
    int numbers2[] = {-5, -2, -10, -1};
    int n2 = sizeof(numbers2) / sizeof(numbers2[0]);
    find_maximum(numbers2, n2);

    // Test 3: Boş massiv
    int numbers3[] = {};
    find_maximum(numbers3, 0);

    return 0;
}
