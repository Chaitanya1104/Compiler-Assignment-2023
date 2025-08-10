enum Color { RED, GREEN, BLUE };

union Data {
    int i;
    float f;
};

int main() {
    enum Color c = GREEN;
    union Data d;
    d.i = 42;
    printf("Color: %d, Data int: %d\n", c, d.i);
    return 0;
}
