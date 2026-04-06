int main() {
    int matrix[2][3];
    double scale = 1.5;
    int a = 5, b, c, d = 10;
    int i = 0, j = 0;

    for (i = 0, j = 0; i < 10 && j < 5; i++, j++) {
        if (a < d) {
            a = a + i;
        } else {
            d = d - j;
        }
    }

    do {
        a--;
    } while (a > 0);

    switch (i) {
        case 0:
            b = 1;
            break;
        default:
            b = 2;
    }
}
