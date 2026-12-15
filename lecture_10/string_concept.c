#include <stdio.h>

int main() {
    // Method 1: Manual List
    char name[5] = {'M', 'a', 'n'};

    // Method 2: String Literal Shortcut
    char name1[] = "Man";

    printf("%c%c%c\n", name[0], name[1], name[2]);

    printf("%s", name1);

    return 0;
}
