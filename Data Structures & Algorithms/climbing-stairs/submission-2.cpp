class Solution {
public:
    int climbStairs(int n) {
        int a = 1;
        int b = 2;
        for (int i = 3; i <=n; i++){
            int next = a + b;
            a = b;
            b = next;
            std::cout << " a: " << a << " b: " << b;
        }
        if (n == 1 || n == 0){
            return n;
        }
        return b;


    }
};
