int main(){
    int a=1;
    int *p;
    p=&a;
    int b=*p;
    printf(p);
    print_string("\n");
    printf(b);
    print_string("\n");
    return 0;
}