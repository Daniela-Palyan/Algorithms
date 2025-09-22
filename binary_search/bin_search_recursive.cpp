#include <iostream>


template <typename T>
int bin(const T* arr, int left, int right, const T& target) {
    if (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == target) {
            return mid;
        }

        else if (arr[mid] < target) {
            return bin(arr, mid + 1, right, target);
        }

        else {
            return bin(arr, left, mid - 1, target);
        }
    }
    return -1;
}


int main() {
    int arr1[] = {-8, 0, 4, 8, 26, 56, 109};
    char arr2[] = {'a', 'c', 'e', 'h', 's', 'u', 'w'};

    std::cout << "Index of 26 is (-1 if there is no 26): " << bin(arr1, 0, 6, 26) << std::endl;
    std::cout << "Index of 16 is (-1 if there is no 16): " << bin(arr1, 0, 6, 16) << std::endl;
    std::cout << "Index of 's' is (-1 if there is no 's'): " << bin(arr2, 0, 6, 's') << std::endl;

    return 0;
}