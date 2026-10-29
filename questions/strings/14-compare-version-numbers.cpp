#include <algorithm>
#include <string>

class Solution {
public:
    int compareVersion(std::string version1, std::string version2) {
        std::size_t i = 0;
        std::size_t j = 0;

        while (i < version1.size() || j < version2.size()) {
            const std::size_t end1 = version1.find('.', i);
            const std::size_t end2 = version2.find('.', j);
            const std::size_t stop1 =
                end1 == std::string::npos ? version1.size() : end1;
            const std::size_t stop2 =
                end2 == std::string::npos ? version2.size() : end2;

            std::size_t start1 = i;
            while (start1 < stop1 && version1[start1] == '0') {
                ++start1;
            }
            std::size_t start2 = j;
            while (start2 < stop2 && version2[start2] == '0') {
                ++start2;
            }

            const std::size_t length1 = stop1 - start1;
            const std::size_t length2 = stop2 - start2;
            if (length1 < length2) {
                return -1;
            }
            if (length1 > length2) {
                return 1;
            }
            const int comparison =
                version1.compare(start1, length1, version2, start2, length2);
            if (comparison < 0) {
                return -1;
            }
            if (comparison > 0) {
                return 1;
            }

            i = stop1 == version1.size() ? version1.size() + 1 : stop1 + 1;
            j = stop2 == version2.size() ? version2.size() + 1 : stop2 + 1;
        }
        return 0;
    }
};
