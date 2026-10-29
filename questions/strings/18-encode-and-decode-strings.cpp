#include <cstddef>
#include <string>
#include <vector>

class Codec {
public:
    std::string encode(const std::vector<std::string>& strs) {
        std::string encoded;
        for (const std::string& str : strs) {
            encoded += std::to_string(str.size());
            encoded += '#';
            encoded += str;
        }
        return encoded;
    }

    std::vector<std::string> decode(const std::string& encoded) {
        std::vector<std::string> result;
        std::size_t position = 0;
        while (position < encoded.size()) {
            std::size_t separator = position;
            while (separator < encoded.size() && encoded[separator] != '#') {
                ++separator;
            }
            const std::size_t length =
                static_cast<std::size_t>(std::stoull(
                    encoded.substr(position, separator - position)));
            position = separator + 1;
            result.push_back(encoded.substr(position, length));
            position += length;
        }
        return result;
    }
};
