class Solution {
private:
    int nextNum(int n) {
        int m = 0;
        while (n > 0) {
            m += (n % 10) * (n % 10);
            n = n / 10;
        }
        return m;
    }

public:
    bool isHappy(int n) {
        int slow = n;
        int fast = nextNum(n);

        while(fast != 1 && slow != fast ){
            slow = nextNum(slow);
            fast = nextNum(nextNum(fast));
        }
        return fast == 1;
    }
};