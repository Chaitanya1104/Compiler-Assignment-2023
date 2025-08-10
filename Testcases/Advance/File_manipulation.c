int main() {
    FILE *fp = fopen("test.txt", "w");
    fprintf(fp, "Hello File!\n");
    fclose(fp);

    fp = fopen("test.txt", "r");
    char str[50];
    fgets(str, 50, fp);
    printf("%s", str);
    fclose(fp);
    return 0;
}
