#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

char* solution(const char* myString) {
    size_t len = strlen(myString);
    char* answer = (char*)malloc(len + 1);

    for (size_t i = 0; i < len; i++) {
        answer[i] = toupper((unsigned char)myString[i]);
    }
    answer[len] = '\0';

    return answer;
}