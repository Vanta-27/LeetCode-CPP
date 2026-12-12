 class Solution
{
public:
    bool isAlphaNumeric(char a)
    {
        if ((a >= '0' && a <= '9') || (a >= 'A' && a <= 'Z') || (a >= 'a' && a <= 'z'))
            return true;
        else
            return false;
    }
    bool isPalindrome(std::string s)
    {
        // range = A-Z, a-z, 0-9
        int start = 0, end = s.length() - 1;

        while (start <= end)
        {
            if (!(isAlphaNumeric(s[start])))
            {
                start++;
                continue;
            }
            if (!(isAlphaNumeric(s[end])))
            {
                end--;
                continue;
            }

            if (tolower(s[start++]) != tolower(s[end--]))
                return false;
        }

        return true;
    }
};