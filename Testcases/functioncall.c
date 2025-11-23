// Void function definition
void hello() {
    print_string("GeeksforGeeks\n");
}

// Return-type function definition
int square(int x) {
    return x * x;
}

int main() {
    
    // Calling the void function
    hello();

    // Calling the return-type function
    int result = square(5);
    print_string("Square of 5 is: ");
    printf(result);
    print_string("\n");

    return 0;
}