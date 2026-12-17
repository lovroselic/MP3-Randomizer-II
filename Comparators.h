#pragma once
/* version 1.1 */

#include <string>
#include <utility>

struct ComparatorPair {
    bool operator()(const std::pair<int, std::wstring>& a, const std::pair<int, std::wstring>& b) const {
        if (a.first != b.first) {
            return a.first > b.first;               // Sort in descending order based on values
        }
        return a.second < b.second;                 
    }
};

struct ComparatorMapKey {
    bool operator()(int a, int b) const {
        return a > b;
    }
};