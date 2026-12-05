#include <stdio.h>

int main() {
    int x;
    double sum = 0;
    scanf("%d", &x);
    for (int i = 1; i <= x; i++) {
        int y;
        scanf("%d", &y);
        sum = sum + y;
    }
    double f = sum / x;  
    printf("%.12lf", f); 
    return 0;
}
