#include <iostream>
#include <vector>
#include <string>

template <typename T>
void bubbleSort(std::vector<T>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) std::swap(arr[j], arr[j + 1]);
        }
    }
}

int main() {
    std::vector<int> nums = {64, 25, 12, 22, 11};
    std::vector<std::string> words = {"pear", "apple", "orange", "banana"};

    bubbleSort(nums);
    bubbleSort(words);

    for (auto& x : nums) std::cout << x << " ";
    std::cout << "\n";
    for (auto& w : words) std::cout << w << " ";
}
