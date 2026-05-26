/* test_pe4.c  –  Tests PE4 (Expression Evaluation) */
/* a=5, b=8, c=9, d=a+b*c  =>  d should be 77 */

int main() {
    int a = 5;
    int b = 8;
    int c = 9;
    int result;
    
    result = c - a / b;
    
    /* Also test undeclared variable error */
    /* Uncomment next line to see error: */
    /* e = a + 1; */
}
