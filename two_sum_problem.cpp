#include <iostream>
#include <unordered_map>
#include <vector>

// Print every pair of elements that adds up to `target`.
void findPairs(const int arr[], int len, int target)
{
    // key   = the number we are still hoping to see
    // value = indices of the elements waiting for that number
    std::unordered_map<int, std::vector<int>> map;

    for (int i = 0; i < len; ++i) {
        auto it = map.find(arr[i]);

        if (map.end() != it)
        {
            for (const auto &a : it->second)
            {
                std::cout << "(" << a << "," << i << ")";
            }
        }

        // runs every pass: someone later may be looking for this number
        map[target - arr[i]].push_back(i);
    }

    std::cout << '\n';
}

int main()
{
    int arr[] = {1, 2, 3, 4, 5, 5, 7};
    int len = sizeof(arr) / sizeof(arr[0]);
    int target = 5;

    findPairs(arr, len, target);
    return 0;
}