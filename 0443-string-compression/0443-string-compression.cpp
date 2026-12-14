class Solution {
public:
    int compress(vector<char>& chars) {
        int n = chars.size();
        // idx to track [chars]
        int idx = 0;

        // loop to iterate [chars]
        for (int i = 0; i < n; i++) {

            // select one character and store it in ch 
            char ch = chars[i];
            // initialize count = 0 for all new character
            int count = 0;

            // loop to count all occurences of current character [ch]
            while (i < n && chars[i] == ch) {
                count++;
                i++;
            }

            // replace [chars] with character and it's count

            if (count == 1)
                chars[idx++] = ch;
            else {
                // if count > 1 we convert count to string and append it in [chars]
                chars[idx++] = ch;
                string str = to_string(count);
                for (char digit : str) {
                    chars[idx++] = digit;
                }
            }
            // calculating count does i++ and for loop also does i++ so it's 2 times so we do i-- to balance the extra incrementation
            i--;
        }
        // after the whole operation [idx] points to correct size of [chars] and correct size of [chars] might reduce so we resize [chars] with [idx]
        chars.resize(idx);
        // either return chars.size() or idx it's the same thing.
        return idx;
    }
};