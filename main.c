#include <stdio.h>

int main() {
    double num1, num2, product;

    printf("Enter first number: ");
    scanf("%lf", &num1);

    printf("Enter second number: ");
    scanf("%lf", &num2);

    product = num1 * num2;

    printf("%.6lf x %.6lf = %.6lf\n", num1, num2, product);

    return 0;
}
```

**Sample Output:**
```
Enter first number: 1.123456
Enter second number: 2.654321
1.123456 x 2.654321 = 2.981501
