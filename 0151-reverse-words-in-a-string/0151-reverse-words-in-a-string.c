
#include <string.h>

char* reverseWords(char* s) {
    int n = strlen(s);
    int i = n - 1;
    int j, k = 0;

    char* result = malloc((n + 1) * sizeof(char));

    while (i >= 0) {
        while (i >= 0 && s[i] == ' ')
            i--;

        if (i < 0)
            break;

        j = i;

        while (i >= 0 && s[i] != ' ')
            i--;

        if (k > 0)
            result[k++] = ' ';

        for (int p = i + 1; p <= j; p++) {
            result[k++] = s[p];
        }
    }

    result[k] = '\0';

    return result;
}
