#include <iostream>
#include <cmath>

bool isPrime(int x)
{
    for (int count = 2; count * count <= x; count++)
    {
        if (x % count == 0)
            return false;
    }
    return true;
}

int main()
{
    int num;

    std::cin >> num;

    bool result = isPrime(num);

    if (result)
    {
        std::cout << "Yes";
    }
    else
    {
        std::cout << "No";
    }

    return 0;
}