#include <stdio.h>
#include <string.h> // Added for strlen()

int main() {
    char str[] = "Hello world"; // Let the compiler size the array automatically

    size_t len = sizeof(str);
    size_t len2 = strlen(str);

    printf("%zu \n", len);  // Use %zu for size_t
    printf("%zu \n", len2); // Use %zu for size_t
    printf("Hello world \n");
    printf("%s \n", str);

    return 0;
}
