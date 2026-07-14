#define NDEBUG

#include <stdio.h>
#include <assert.h>

// void test_positive(int x);

int main()
{
    int a = 5;
    int b = -3;

#ifdef NDEBUG
    printf("assersions are disabled.\n");
#else
    printf("assersions are activated.\n");
#endif

    assert(0);
    // test_positive(a); // succeed
    // test_positive(b); // fail

    printf("This line will not be executed if an assertion fails.\n");

    return 0;
}

/*void test_positive(int x)
{
    assert(x > 0);
}*/