class Solution {
public:
    string reverseWords(string s) {
        int n = s.length();
        string answer = "";

        // reversing original string [s] to put words in correct position
        reverse(s.begin(), s.end());

        // loop to iterate over whole string
        for(int i = 0; i < n; i++)
        {
            // word string to hold individual word from the string.
            string word = "";

            // Now we loop to find individual words and put it in [word]
            // i < n so that we don't go out of range [s]
            // If space found then all the char before s[i] must be word so s[i] != ' ' 
            // if both condition is correct we are getting words any one of them fail it means
            // we reached either end of string or hit a space breaking the loop.
            while(i < n && s[i] != ' ')
            {
                // append each character in word string getting our individual word.
                // increase i to check next char.
                word+=s[i++];
            }

            // once we get our word we  check if it's a valid word
            // then reverse it because of initial [reverse(s.begin(), s.end())] 
            // word is in correct posi just reversed
            if(word.length() > 0)
            {
                reverse(word.begin(), word.end());
                // append [word] in [answer] string.
                answer += " " + word;
            }

            
            
        }
            // remove the 0th index space because of [" " + word;]
            answer.erase(0,1);
            
            // return answer
            return answer;
    }
};