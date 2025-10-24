#include <stdio.h>
#include <stdlib.h>


int main() {
    char* user_str = malloc(sizeof(char));
    char* user_key = malloc(sizeof(char));
    char ABC[] = {"abcdefghijklmnopqrstuvwxyz"};
    
    int c;
    int step_str = 0;
    printf("Enter string: ");
    while((c = getchar()) != '\n') {
        user_str = realloc(user_str, step_str + 1);
        user_str[step_str] = c;
        step_str++;
    }

    printf("Enter key: ");
    c = 0;
    int step_key = 0;
    while((c = getchar()) != '\n') {
        user_key = realloc(user_key, step_key + 1);
        user_key[step_key] = c;
        step_key++;
    }

    printf("Your string: ");
    for (int i = 0; i < step_str; i++) {
        printf("%c", user_str[i]);
    }
    printf("\n");
    printf("Your key: ");
    for (int i = 0; i < step_key; i++) {
        printf("%c", user_key[i]);
    }
    printf("\n");


    char* temp = user_key;
    char encrypt_string[step_str];
    int str_index, key_index, result;


    for(int i = 0; i < step_str; i++) {
        for(int j = 0; j < sizeof(ABC)/sizeof(ABC[0]); j++) {
            if(user_str[i] == ABC[j]) str_index = j;
            if(*temp == ABC[j]) key_index = j;
        }

            result = str_index + key_index;
            if(result > 25) {
                result = result % 26;
            } 

            encrypt_string[i] = ABC[result];

            temp++;
            if(temp >= user_key + step_key) temp = user_key;
        
    }

    printf("Encript string: ");
    for (int i = 0; i < sizeof(encrypt_string) / sizeof(encrypt_string[0]); i++){
        printf("%c", encrypt_string[i]);
    }
    printf("\n");

    free(user_str);
    free(user_key);


    return 0;
}
