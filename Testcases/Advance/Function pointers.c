int multiply(int a, int b) { 
    return a * b;
}

int main() {
    int (*funcPtr)(int, int) = multiply;
    printf("Product: %d\n", funcPtr(4, 5));
    return 0;
}
