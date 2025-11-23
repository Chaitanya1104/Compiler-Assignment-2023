// Function with static variable
int fun(){
    static int count = 0;
    count++;
    return count;
}

int main(){
    printf(fun());
    printf(fun());
    return 0;
}