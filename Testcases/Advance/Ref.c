int main() {
    int a = 10;
    int *ref = &a;
    *ref = 20;
    printf("a = %d\n", a);
    return 0;
}
