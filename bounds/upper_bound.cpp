#include <iostream>
#include <iterator>
#include <vector>

template <typename Iterator, typename T>
Iterator my_upper_bound(Iterator left, Iterator right, const T& target) {
    while (left < right) {
        Iterator middle = left;
        typename std::iterator_traits<Iterator>::difference_type count = std::distance (left, right);
        std::advance(middle, count / 2);
        if (*middle > target) right = middle ;
        else left = middle + 1;
    }
    if (*right <= target) return right + 1;
    else return right;
}

int main() {
    std::vector<int> v = {1, 3, 3, 5, 7};
    for (int i = 0; i <= 8; i++) {
        auto it = my_upper_bound(v.begin(), v.end() - 1, i);
        if (it == v.end()) std::cout << i << " -> end\n";
        else std::cout << i << " -> index = " << (it - v.begin()) << " value = " << *it << std::endl;
    }
}
