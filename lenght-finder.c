#include <stdio.h>

int main() {
    char str[50];
    char *ptr = str;
    int length = 0;

    printf("Enter the string: ");
    scanf("%s", str); 

  while ( *ptr != '\0') {
        length++;
        ptr++;
  }

    printf("The length is: %d\n", length);

    return 0;
}
