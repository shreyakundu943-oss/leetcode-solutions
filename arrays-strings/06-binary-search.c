#include <stdio.h>

int search(int nums[], int n, int target) {
    int left = 0;
    int right = n - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (nums[mid] == target) {
            return mid;
        }
        else if (nums[mid] < target) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }

    return -1;
}

int main() {
    // Test Case 1: Target exists
    int nums1[] = {1, 3, 5, 7, 9};
    printf("Test Case 1: %d\n", search(nums1, 5, 7));

    // Test Case 2: Target does not exist
    int nums2[] = {2, 4, 6, 8, 10};
    printf("Test Case 2: %d\n", search(nums2, 5, 5));

    return 0;
}