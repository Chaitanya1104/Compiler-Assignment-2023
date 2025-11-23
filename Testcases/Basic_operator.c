
int main() {
    int num1 = 20;
    int num2 = 5;
    int result;

    // Addition
    result = num1 + num2;
    print_string("Addition:=\n");
    printf(result);
    print_string("\n");

    // Subtraction
    result = num1 - num2;
    print_string("Subtraction:\n");
    printf(result);
    print_string("\n");

    // Multiplication
    result = num1 * num2;
    print_string("Multiplication:\n");
    printf(result);
    print_string("\n");

    // Division
    // Note: Integer division truncates the decimal part.
    // For floating-point division, cast operands to float/double.
    result = num1 / num2;
    print_string("Division (integer):\n");
    printf(result);
    print_string("\n");

    // Modulo (Remainder)
    result = num1 % num2;
    print_string("Modulo:\n");
    printf(result);
    print_string("\n");
    
    // Increment and Decrement operators
    int x = 10;
    print_string("Original x:\n");
    printf(result);
    print_string("\n");

    x++; // Increment x by 1
    print_string("After increment (x++): %d\n");
    printf(x);
    print_string("\n");

    x--; // Decrement x by 1
    print_string("After decrement (x--):\n");
    printf(x);
    print_string("\n");

    int a;
    scanf(a);
    a+=num1+num2;
    print_string("The value of a is ");
    printf(a);
    print_string("\n");
    return 0;
}