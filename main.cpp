#include <iostream>

int main()
{
    setlocale(LC_ALL, "RU");

    int n;
    std::cout << "Введите число: ";
    std::cin >> n;

    int* fib = new int[n];

    fib[0] = 0;
    if (n > 1)
    {
        fib[1] = 1;
    }

    std::cout << "Числа Фибоначчи: ";

    for (int i = 0; i < n; i++)
    {
        if (i > 1)
        {
            fib[i] = fib[i - 1] + fib[i - 2];
        }

        std::cout << fib[i] << " ";
    }

    delete[] fib;

    return EXIT_SUCCESS;
}