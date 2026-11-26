#include <assert.h>
#include <stdlib.h>

int* twoSum(int*, int, int, int*);
int maxProfit(int*, int);
void moveZeroes(int*, int);

int main(void) {
    int nums1[] = {2, 7, 11, 15};
    int size = 0;
    int* result = twoSum(nums1, 4, 9, &size);
    assert(size == 2);
    assert(result[0] == 0 && result[1] == 1);
    free(result);

    int prices[] = {7, 1, 5, 3, 6, 4};
    assert(maxProfit(prices, 6) == 5);
    int noProfit[] = {7, 6, 4, 3, 1};
    assert(maxProfit(noProfit, 5) == 0);

    int nums2[] = {0, 1, 0, 3, 12};
    moveZeroes(nums2, 5);
    assert(nums2[0] == 1 && nums2[1] == 3 && nums2[2] == 12);
    assert(nums2[3] == 0 && nums2[4] == 0);
    return 0;
}
