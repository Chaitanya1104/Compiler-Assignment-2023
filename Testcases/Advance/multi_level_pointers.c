
int main() {
    int x = 42;
    int *p = &x;
    int **pp = &p;
    printf("%d\n", **pp);
    return 0;
}
