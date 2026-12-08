
char* longestCommonPrefix(char** strs, int strsSize) {
    static char prefix[200];
    int i, j;

    if (strsSize == 0)
        return "";

    for (i = 0; strs[0][i] != '\0'; i++) {
        char ch = strs[0][i];

        for (j = 1; j < strsSize; j++) {
            if (strs[j][i] != ch) {
                prefix[i] = '\0';
                return prefix;
            }
        }

        prefix[i] = ch;
    }

    prefix[i] = '\0';
    return prefix;
}

