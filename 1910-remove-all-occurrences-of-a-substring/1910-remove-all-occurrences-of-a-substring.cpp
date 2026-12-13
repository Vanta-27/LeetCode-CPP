class Solution {
public:
    string removeOccurrences(string s, string part) {
        size_t pos;
        while ((pos = s.find(part)) != std::string::npos) {
            s.erase(pos, part.length());
        }
        return s;
    }
};