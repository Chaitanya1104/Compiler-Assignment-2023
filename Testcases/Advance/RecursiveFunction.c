int factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

int main() {
    int a=factorial(5);
    print_string("Factorial of 5: ");
    printf(a);
    print_string("\n");
    return 0;
}
