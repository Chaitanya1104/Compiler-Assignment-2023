int main(){
    int i=0;
    goto L1;
    for(i=0;i<5;i++){
        printf(i);
    }
    L1:
    print_string("\n");
    return 0;
}