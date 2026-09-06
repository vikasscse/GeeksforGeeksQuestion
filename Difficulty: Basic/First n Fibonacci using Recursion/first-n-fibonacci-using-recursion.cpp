class Solution {
  public:
    int findFibonacci(int n) {

       if (n == 0) {
          return 0;
       } else if (n == 1) {
          return 1;
       } else {
          return findFibonacci(n - 2) + findFibonacci(n - 1);
       }
    }

    vector<int> fibonacciNumbers(int n) {
       vector<int> ans;
       for (int i = 0; i < n; i++) {
          ans.push_back(findFibonacci(i));
       }
       return ans;
    }
};