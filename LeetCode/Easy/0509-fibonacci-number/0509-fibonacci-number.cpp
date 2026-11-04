class Solution {
public:
    int retfibo(int num){
        if(num<=1)return num;
        
        return retfibo(num-1)+retfibo(num-2);
    }
    int fib(int n) {
        return retfibo(n);
    }
};