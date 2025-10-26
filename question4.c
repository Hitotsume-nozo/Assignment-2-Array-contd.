#include <stdio.h>
#include <string.h>

void concatenateStrings(char str1[], char str2[]) {
    int i = 0, j = 0;
    while (str1[i] != '\0') i++;
    while (str2[j] != '\0') {
        str1[i] = str2[j];
        i++;
        j++;
    }
    str1[i] = '\0';
}

void reverseString(char str[]) {
    int len = strlen(str);
    for (int i = 0; i < len / 2; i++) {
        char temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}

void deleteVowels(char str[]) {
    int i = 0, j = 0;
    while (str[i] != '\0') {
        if (str[i] != 'a' && str[i] != 'e' && str[i] != 'i' && 
            str[i] != 'o' && str[i] != 'u' && str[i] != 'A' && 
            str[i] != 'E' && str[i] != 'I' && str[i] != 'O' && str[i] != 'U') {
            str[j++] = str[i];
        }
        i++;
    }
    str[j] = '\0';
}

void sortStrings(char arr[][50], int n) {
    char temp[50];
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (strcmp(arr[i], arr[j]) > 0) {
                strcpy(temp, arr[i]);
                strcpy(arr[i], arr[j]);
                strcpy(arr[j], temp);
            }
        }
    }
}

void upperToLower(char str[]) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z')
            str[i] = str[i] + 32;
    }
}

int main() {
    char str1[100] = "Hello ";
    char str2[] = "World";
    concatenateStrings(str1, str2);
    printf("Concatenated: %s\n", str1);

    char str3[] = "DataStructures";
    reverseString(str3);
    printf("Reversed: %s\n", str3);

    char str4[] = "Programming";
    deleteVowels(str4);
    printf("Without vowels: %s\n", str4);

    char strings[4][50] = {"Zebra", "Apple", "Mango", "Banana"};
    sortStrings(strings, 4);
    printf("Sorted strings: ");
    for (int i = 0; i < 4; i++)
        printf("%s ", strings[i]);
    printf("\n");

    char str5[] = "UPPERCASE";
    upperToLower(str5);
    printf("Lowercase: %s\n", str5);

    return 0;
}
