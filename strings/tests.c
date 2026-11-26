#include <assert.h>
#include <string.h>
#include <stdlib.h>

void reverseString(char*, int);
int isAnagram(char*, char*);
char* longestCommonPrefix(char**, int);

int main(void) {
    char text[] = "hello";
    reverseString(text, 5);
    assert(strcmp(text, "olleh") == 0);

    assert(isAnagram("anagram", "nagaram"));
    assert(!isAnagram("rat", "car"));

    char flowers0[] = "flower";
    char flowers1[] = "flow";
    char flowers2[] = "flight";
    char* flowers[] = {flowers0, flowers1, flowers2};
    char* prefix = longestCommonPrefix(flowers, 3);
    assert(strcmp(prefix, "fl") == 0);
    free(prefix);
    char same0[] = "dog";
    char same1[] = "racecar";
    char same2[] = "car";
    char* same[] = {same0, same1, same2};
    prefix = longestCommonPrefix(same, 3);
    assert(strlen(prefix) == 0);
    free(prefix);
    return 0;
}
