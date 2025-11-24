struct myStructure {
  int myNum;
  char myLetter;
};

int main() {
  struct myStructure s1;

  s1.myNum = 13;
  s1.myLetter = 'B';

  print_string("My number: ");
  printf(s1.myNum);
  print_string("\n");
  print_string("My letter: ");
  print_char(s1.myLetter);
  print_string("\n");
  return 0;
}