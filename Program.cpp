#include <iostream>
#include <fstream>
#include "utils.h"


using namespace std;

int n = 10;
int prime_count[10] = {0};

int matrix[10][10] = {
    { -14,  42,   7, -33,  19,   6,  48, -21,  11,  -8 },
    {  25, -49,  31,  14,  -2,  37, -19,   5, -44,  28 },
    {   3,  18, -27,  50, -11,   9, -36,  22,  16, -40 },
    { -47,   6,  34,  -9,  41, -25,  13,  -4,  29,  12 },
    {  20, -15,  -1,  38, -30,  45,  -7,  33, -18,   2 },
    { -39,  24,  10, -42,   8, -13,  49, -28,   1,  35 },
    {  15,  -6,  46,  21, -35,  17,  -3,  40, -23,  -5 },
    { -12,  32, -48,   4,  27, -20,  36, -16,  43, -31 },
    {  44, -26,  19, -37,  11,  23, -41,   9, -10,  47 },
    {  -8,  13, -34,  26, -45,  30,  14, -29,  39,  -2 }
};

int main() {
    int* a[10];
    for (int i = 0; i < n; i++)
    a[i] = matrix[i];

    // Проверка на наличие нулевых элементов в матрице
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (matrix[i][j] == 0) {
                return 0;
            }
        }
    }
    // Подсчет количества простых чисел в каждой строке
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            prime_count[i] += number_of_primes(&matrix[i][j], n);
        }
    }

    sort_by_prime_count(a, prime_count, n);

    print_matrix(a, n, cout);
    return 0;
}