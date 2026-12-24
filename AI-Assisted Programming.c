#include <stdio.h>

int main()
{
    // function to add two integers
    int add(int a, int b)
    {
        return a + b;
    }
   /** square an integer*/
    int square(int x)
    {
        return x * x;
    }

    // Example factorial(5) = 120
    int factorial(int n)
    {
        if (n == 0)
            return 1;
        else
            return n * factorial(n - 1);
    }

    """ Function to calculate the nth Fibonacci number
		int fibonacci(int n) {
		if (n <= 1)
			return n;
		else
			return fibonacci(n - 1) + fibonacci(n - 2);
	}

    return 0;
}