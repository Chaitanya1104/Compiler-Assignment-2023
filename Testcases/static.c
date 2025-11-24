// Function with static variable
int fun(){
    static int count = 0;
    count++;
    return count;
}

int main(){
    printf(fun());
    print_string("\n");
    printf(fun());
    print_string("\n");
    return 0;
}