int mystrcmp(const char str1[], const char str2[]) {
    int i = 0;
    while (str1[i] && str2[i]) {
        if (str1[i] != str2[i])
            return str1[i] - str2[i];
        i++;
    }
    return str1[i] - str2[i];
}
