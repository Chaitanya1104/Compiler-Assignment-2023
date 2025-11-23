
int main() {  
    // Switch variable
    int var = 1;
    // Switch statement
    switch (var) {
    case 1:
        print_string("Case 1 is Matched.");
        break;
    case 2:
        print_string("Case 2 is Matched.");
        break;
    case 3:
        print_string("Case 3 is Matched.");
        break;
    default:
        print_string("Default case is Matched.");
        break;
    }
    return 0;
}