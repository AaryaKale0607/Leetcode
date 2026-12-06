#include<string>
#include<algorithm>
using namespace std;
class Solution {
public:
       // Add two numbers represented as strings
    string addStrings(string a, string b) {
        string result = "";
        int i = a.size() - 1;
        int j = b.size() - 1;
        int carry = 0;

        while (i >= 0 || j >= 0 || carry) {
            int sum = carry;

            if (i >= 0)
                sum += a[i--] - '0';

            if (j >= 0)
                sum += b[j--] - '0';

            result += char('0' + sum % 10);
            carry = sum / 10;
        }

        reverse(result.begin(), result.end());
        return result;
    }

    bool isAdditiveNumber(string num) {
        int n = num.size();

        for (int i = 1; i < n; i++) {

            // First number cannot have leading zeros
            if (num[0] == '0' && i > 1)
                break;

            for (int j = i + 1; j < n; j++) {

                // Second number cannot have leading zeros
                if (num[i] == '0' && j - i > 1)
                    break;

                string a = num.substr(0, i);
                string b = num.substr(i, j - i);

                int start = j;

                while (start < n) {
                    string sum = addStrings(a, b);

                    if (num.substr(start, sum.size()) != sum)
                        break;

                    start += sum.size();

                    a = b;
                    b = sum;
                }

                if (start == n)
                    return true;
            }
        }

        return false;
    }
};