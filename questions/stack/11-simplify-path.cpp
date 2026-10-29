#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    string simplifyPath(string path) {
        vector<string> components;
        size_t i = 0;
        while (i < path.size()) {
            while (i < path.size() && path[i] == '/') ++i;
            size_t start = i;
            while (i < path.size() && path[i] != '/') ++i;
            string component = path.substr(start, i - start);
            if (component.empty() || component == ".") continue;
            if (component == "..") {
                if (!components.empty()) components.pop_back();
            } else {
                components.push_back(component);
            }
        }
        string result;
        for (const string& component : components) result += "/" + component;
        return result.empty() ? "/" : result;
    }
};
