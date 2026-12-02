 #include <stdio.h>

int main() {
    int n, temp, digit, count = 0;
    int sum = 0, power, i;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Not an Armstrong number");
        return 0;
    }

    temp = n;

    for (int t = temp; t > 0; t = t / 10) {
        count++;
    }

    if (n == 0) {
        count = 1;
    }

    temp = n;

    for (; temp > 0; temp = temp / 10) {
        digit = temp % 10;
        power = 1;

        for (i = 1; i <= count; i++) {
            power = power * digit;
        }

        sum = sum + power;
    }

    if (sum == n) {
        printf("%d is an Armstrong number", n);
    } else {
        printf("%d is not an Armstrong number", n);
    }

    return 0;
}


