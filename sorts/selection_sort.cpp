#include <iostream>
#include <vector>
#include <string>

template <typename T>
void selectionSort(std::vector<T>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) minIndex = j;
        }
        std::swap(arr[i], arr[minIndex]);
    }
}

int main() {
    std::vector<int> nums = {64, 25, 12, 22, 11};
    std::vector<std::string> words = {"pear", "apple", "orange", "banana"};

    selectionSort(nums);
    selectionSort(words);

    for (auto& x : nums) std::cout << x << " ";
    std::cout << "\n";
    for (auto& w : words) std::cout << w << " ";
}
