#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    for (int i = 2; i <= n; i++) {
        int flag = 1;                       //assume i is prime(raise the flag)
        for (int j = 2;j<=i/j; j++) {     // try divisors up to sqrt(i)
            if (i%j==0) {          // divisible?then i is not prime
                flag = 0;                   //lower the flag
                break;                   
            }
        }
        if (flag) printf("%d ", i);         //falg still up prime i
    }
    return 0;
}
