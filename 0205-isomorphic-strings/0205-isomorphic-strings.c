bool isIsomorphic(char* s, char* t) {
    int map1[256], map2[256];
    int i;

    for (i = 0; i < 256; i++) {
        map1[i] = -1;
        map2[i] = -1;
    }

    for (i = 0; s[i] != '\0'; i++) {
        unsigned char a = s[i];
        unsigned char b = t[i];

        if (map1[a] == -1 && map2[b] == -1) {
            map1[a] = b;
            map2[b] = a;
        }
        else if (map1[a] != b || map2[b] != a) {
            return false;
        }
    }

    return true;
}