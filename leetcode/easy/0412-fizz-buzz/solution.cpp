class Solution {
public:
    vector<string> fizzBuzz(int n) {
        vector<string> answer;
        answer.reserve(n); // Avoids dynamic reallocations

        int fizz = 0, buzz = 0;
        for (int i = 1; i <= n; i++) {
            fizz++;
            buzz++;
            if (fizz == 3 && buzz == 5) {
                answer.push_back("FizzBuzz");
                fizz = 0;
                buzz = 0;
            } else if (fizz == 3) {
                answer.push_back("Fizz");
                fizz = 0;
            } else if (buzz == 5) {
                answer.push_back("Buzz");
                buzz = 0;
            } else {
                answer.push_back(to_string(i));
            }
        }
        return answer;
    }
};