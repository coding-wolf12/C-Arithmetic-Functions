#include <iostream>
using namespace std;
// Arithmetic Operation 1 :
int sum(int a, int b)
{
    int sum;
    sum = a + b;
    return sum;
}

// Arithmetic Operation 2 :
int difference(int a, int b)
{
    int diff;
    diff = a - b;
    return diff;
}

// Arithmetic Operation 3 :
int product(int a, int b)
{
    int prduc;
    prduc = a * b;
    return prduc;
}

// Arithmetic Operation 4 :
double divison(double a, double b)
{
    double div;
    div = a / b;
    return div;
}

// Arithmetic Operation 5 :
int remainder(int a, int b)
{
    int remn;
    remn = a % b;
    return remn;
}

// Arithmetic Operation 6 :
int sumN(int n) // sum of natural numbers.
{
    int sum = 0;
    for (int i = 1; i <= n; i++)
    {
        sum += i;
    }
    return sum;
}

// Arithmetic Operation 7 :
int factorial(int n) // factorial of natural numbers.
{
    int fact = 1;
    for (int i = 1; i <= n; i++)
    {
        fact *= i;
    }
    return fact;
}

// Arithmetic Operation 8 :
void nCr(int n, int r)
{
    int fact_n = factorial(n);
    int fact_r = factorial(r);
    int fact_nmr = factorial(n - r);
    cout << "Binomial cofficient of " << n << 'C' << r << " is : " << fact_n / (fact_r * fact_nmr);
}

// Arithmetic Operation 9 :
void MinOfTwo(int a, int b)
{
    if (a < b)
    {
        cout << "Min : " << a;
    }
    else if (a == b)
    {
        cout << "Both are equal";
    }
    else
    {
        cout << "Min : " << b;
    }
}

// Arithmetic Operation 10 :
void MaxOfTwo(int a, int b)
{
    if (a < b)
    {
        cout << "Max : " << b;
    }
    else if (a == b)
    {
        cout << "Both are equal";
    }
    else
    {
        cout << "Max : " << b;
    }
}

// Arithmetic Operation 11 :
int sumOfDigit(int n)
{
    int digSum = 0;
    while (n > 0)
    {
        int lstDig = n % 10;
        n /= 10;
        digSum += lstDig;
    }
    return digSum;
}

// Arithmetic Operation 12 :
void checkPrime(int n)
{
    bool isPrime = true;
    for (int i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            isPrime = false;
            break;
        }
        else
        {
            isPrime;
        }
    }
    if (isPrime)
    {
        cout << n << " is a prime number.";
    }
    else
    {
        cout << n << " not a prime number";
    }
}

// Arithmetic Operation 13 :
void printPrime(int n)
{
    for (int i = 2; i <= n; i++)
    {
        bool isPrime = true;
        for (int j = 2; j < i; j++)
        {
            if (i % j == 0)
            {
                isPrime = false;
                break;
            }
        }
        if (isPrime)
        {
            cout << i << " ";
        }
    }
}

// Arithmetic Operation 14 :
void sumofNumDivByN(int N, int n)
{
    int sumN = 0;
    for (int i = 1; i <= n; i++)
    {
        if (i % N == 0)
        {
            sumN += i;
        }
    }
    cout << "Sum of Number divisible by " << N << " from 1 to " << n << " is : " << sumN;
}

// Arithmetic Operation 15 :
int reverseNum(int n)
{
    int revNum = 0;
    int lstNum = 0;
    while (n > 0)
    {
        lstNum = n % 10;
        revNum = revNum * 10 + lstNum;
        n /= 10;
    }
    return revNum;
}

// Arithmetic Operation 16 :
int sumofcubeofdig(int n)
{
    int lstdig = 0;
    int sumofdig = 0;
    while (n > 0)
    {
        lstdig = n % 10;
        sumofdig += (lstdig * lstdig * lstdig);
        n /= 10;
    }
    return sumofdig;
}

// Arithmetic Operation 17 :
void armstrong(int n)
{
    for (int i = 100; i <= n; i++)
    {
        int temp = i;
        int sumofdig = 0;

        while (temp > 0)
        {
            int lstdig = temp % 10;
            sumofdig += (lstdig * lstdig * lstdig);
            temp /= 10;
        }

        if (sumofdig == i)
        {
            cout << i << endl;
        }
    }
}

// Arithmetic Operation 18 :
void perfectNum(int n)
{
    int sumOfDig = 0;

    for (int i = 1; i < n; i++)
    {
        if (n % i == 0)
        {
            sumOfDig += i;
        }
    }
    if (sumOfDig == n)
    {
        cout << "Perfect Number." << endl;
    }
    else
    {
        cout << "Not Perfect Number.";
    }
}

// Arithmetic Operation 19 :
void countSum(int n)
{
    int count = 0;
    int lstdig = 0;
    int sum = 0;

    while (n > 0)
    {
        lstdig = n % 10;
        sum += lstdig;
        count++;
        n /= 10;
    }
    cout << "count = " << count << endl;
    cout << "sum = " << sum;
}

// Arithmetic Operation 20 :
void strongNum(int n)
{
    int original = n;
    int lstdig = 0;
    int sum = 0;

    while (n > 0)
    {
        int fact = 1;
        lstdig = n % 10;
        for (int i = 1; i <= lstdig; i++)
        {
            fact *= i;
        }
        sum += fact;
        n /= 10;
    }
    if (sum == original)
    {
        cout << "Strong Number.";
    }
    else
    {
        cout << "Not a Strong Number.";
    }
}
int main()
{
    // cout << factorial(5);
    // MinOfTwo(8, 5);
    // cout << sumOfDigit(413);
    // checkPrime(2);
    // sumofNumDivByN(5, 45);
    // nCr(10, 5);
    // printPrime(23);
    // cout << reverseNum(134);
    // cout << sumofcubeofdig(153) << endl;
    // armstrong(2000);
    // perfectNum(6);
    // countSum(4568);
    strongNum(145);

    return 0;
}