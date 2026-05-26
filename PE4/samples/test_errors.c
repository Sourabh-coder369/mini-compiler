/* test_errors.c  –  Tests error detection */

int main() {
    a = 5;
    b = 3.14;
    
    /* Undeclared variable error */
    int x = a + 1;
    
    /* Type mismatch warning (int vs float) */
    a = a + b;
}
