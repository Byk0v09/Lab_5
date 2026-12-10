#include <cmath>
#include <iostream>
#include <iomanip>

using namespace std;

// Эта функция красиво распечатывает квадратную матрицу `a`
// порядка `n` на экране или в файле.
void print_matrix(int **a, int n, ostream& out)
{
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            out << setw(4) << a[i][j] << ' ';
        out << endl; 
    }
}

// Эта фукнция проверяет, является ли число `x` простым.
bool is_prime(int x)
{
    int num = abs(x);

    if (num <= 1)
        return false;

    int r = sqrt(num);

    for (int d = 2; d <= r; d++)
        if (num % d == 0)
            return false;

    return true;
}

// Эта функция возвращает количество простых чисел
// в одномерном массиве длины `n`.
int number_of_primes(int *arr, int n)
{
    int k = 0;
    for (int i = 0; i < n; i++)
        if (is_prime(arr[i]))
            k++;
    return k;
}

    // Сортировка строк матрицы по количеству простых чисел в порядке убывания
void sort_by_prime_count(int **matrix, int *prime_count, int n)
{
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (prime_count[i] <= prime_count[j]) {
                swap(prime_count[i], prime_count[j]);
                swap(matrix[i], matrix[j]);
                }
            }
        }
}