#include <stdio.h>
#include <string.h>

char str[100];
int pos = 0;

/* A -> r A s | t */
int A() {
    if (str[pos] == 'r') {
        pos++;

        if (A() == 1) {
            if (str[pos] == 's') {
                pos++;
                return 1;
            }
        }

        return 0;
    }
    else if (str[pos] == 't') {
        pos++;
        return 1;
    }

    return 0;
}

/* S -> p A q */
int S() {
    if (str[pos] == 'p') {
        pos++;

        if (A() == 1) {
            if (str[pos] == 'q') {
                pos++;
                return 1;
            }
        }
    }

    return 0;
}

int main() {
    printf("Enter a string: ");
    scanf("%99s", str);

    pos = 0;

    if (S() == 1 && str[pos] == '\0') {
        printf("Accepted\n");
    }
    else {
        printf("Rejected\n");
    }

    return 0;
}