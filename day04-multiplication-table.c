#include <stdio.h>

int main(void) {
    int n, i, j;
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            printf("%d*%d=%d", j, i, j*i);
            /* 空 A：j < i 时补一个空格 */
            if(j<i){
            	printf(" ");
			
			};
        }
        printf("\n");
    }
    return 0;
}
