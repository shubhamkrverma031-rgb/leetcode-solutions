#include <assert.h>

int search(int*, int, int);

int main(void) {
    int nums[] = {-1, 0, 3, 5, 9, 12};
    assert(search(nums, 6, 9) == 4);
    assert(search(nums, 6, 2) == -1);
    assert(search(nums, 6, -1) == 0);
    assert(search(nums, 6, 12) == 5);
    return 0;
}
