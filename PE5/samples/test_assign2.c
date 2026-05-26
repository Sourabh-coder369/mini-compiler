/* test_assign2.c  –  Tests Assignment 2 (if-else and do-while AST) */
/* Uses the specific grammar from the assignment:
 *   S -> do {S} while (C); S | if (C) {S} else {S} S
 *   C -> T_ID rel T_ID
 *   rel -> < | > | <= | >= | == | !=
 */

int main() {
    int x = 10;
    int y = 20;
    int z;

    /* Test if-else with relational condition */
    if (x < y) {
        z = x + y;
    } else {
        z = x - y;
    }

    /* Test do-while with relational condition */
    do {
        x = x + 1;
    } while (x < y);
}
