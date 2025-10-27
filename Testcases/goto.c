int main(){
    int i=0;
    goto L1;
    for(i=0;i<5;i++){
        printf("%d ",i);
    }
    L1:
    printf("\n");
    return 0;
}