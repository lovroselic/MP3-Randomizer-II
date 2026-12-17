/* version 1.1 */

#include "LS PROTOTYPES.h"

std::multimap<int, std::wstring, ComparatorMapKey>
SortMapByValueDescending(const std::map<std::wstring, int>& inputMap) {
    std::multimap<int, std::wstring, ComparatorMapKey> sortedMap;

    for (const auto& [name, count] : inputMap) {
        sortedMap.emplace(count, name);
    }

    return sortedMap;
}