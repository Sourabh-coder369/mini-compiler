/* test_pe3.c  –  Tests PE3 (Symbol Table) features */

int globalVar = 100;
static float pi = 3.14;

struct Point {
    int x;
    int y;
};

enum Color { RED, GREEN = 5, BLUE };

typedef int Integer;

int add(int a, int b) {
    return a + b;
}

int main() {
    int a = 5, b = 8, c = 9;
    double result;
    char ch = 'A';
    extern int externalVar;
    int d=a+b+c;
    register int counter = 0;
    
    {
        int innerVar = 42;
    }
    
    return 0;
}
