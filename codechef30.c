#include <stdio.h>
#include <string.h>

int main() {
    int t;
    scanf("%d", &t);
    
    while (t--) {
        char binaryString[100001];
        scanf("%s", binaryString);
        
        if (strstr(binaryString, "010") != NULL || strstr(binaryString, "101") != NULL) {
            printf("Good\n");
        } else {
            printf("Bad\n");
        }
    }

    return 0;
}