
int main() {
    int num1 = 20;
    int num2 = 5;
    int result;

    // Addition
    result = num1 + num2;
    printf("Addition: %d + %d = %d\n", num1, num2, result);

    // Subtraction
    result = num1 - num2;
    printf("Subtraction: %d - %d = %d\n", num1, num2, result);

    // Multiplication
    result = num1 * num2;
    printf("Multiplication: %d * %d = %d\n", num1, num2, result);

    // Division
    // Note: Integer division truncates the decimal part.
    // For floating-point division, cast operands to float/double.
    result = num1 / num2;
    printf("Division (integer): %d / %d = %d\n", num1, num2, result);

    // Modulo (Remainder)
    result = num1 % num2;
    printf("Modulo: %d %% %d = %d\n", num1, num2, result);

    // Increment and Decrement operators
    int x = 10;
    printf("Original x: %d\n", x);
    x++; // Increment x by 1
    printf("After increment (x++): %d\n", x);
    x--; // Decrement x by 1
    printf("After decrement (x--): %d\n", x);

    int a;
    scanf("Enter the value of a: %d \n",a);
    a+=num1+num2;
    printf("The value of x is %d",a);
    return 0;
}