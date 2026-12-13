//

class Solution {
public:
    string removeOccurrences(string s, string part) {
        size_t pos; // to store the index of [part] from [s]

        // finds the index of [part] string in [s] saves it in pos untill [part]
        // doesn't exist in [s] anymore.
        while ((pos = s.find(part)) != std::string::npos) {
            s.erase(pos, part.length()); 
            // pos stores starting index of [part] found
            // in [s], part.length() tells it how many
            // character from pos to delete
            // example - s.erase(3,4) <- start at index 3 delete 4 character from onward.
        }

        return s;
    }
};