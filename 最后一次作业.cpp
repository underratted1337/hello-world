#include <stdio.h>
#include <string.h>
void reverse_string(char *str) {
	int len = strlen(str);
	for (int i = 0; i < len / 2; i++) {
		char temp = str[i];
		str[i] = str[len - i];
		str[len - i] = temp;
	}
}
int main() {
	char str[] = "Hello";
	reverse_string(str);
	printf("Reversed: %s\n", str);
	return 0;
}
