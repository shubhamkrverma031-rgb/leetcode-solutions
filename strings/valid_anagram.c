int isAnagram(char* s, char* t) {
    int counts[26] = {0};
    for (char* p = s; *p != '\0'; p++) {
        counts[*p - 'a']++;
    }
    for (char* p = t; *p != '\0'; p++) {
        counts[*p - 'a']--;
    }
    for (int i = 0; i < 26; i++) {
        if (counts[i] != 0) {
            return 0;
        }
    }
    return 1;
}
