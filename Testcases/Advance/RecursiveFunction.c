int factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

int main() {
    int a=factorial(5);
    printf("Factorial of 5: %d\n", a);
    return 0;
}
