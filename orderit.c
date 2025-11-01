#include <stdio.h>
#include <string.h>

#define MAXN 15
#define MAXLEN 105

int main() {
    int n;
    scanf("%d", &n);
    
    char temp[20];
    scanf("%s", temp); // read "shuffled"
    
    char shuffled[MAXN][MAXLEN];
    char original[MAXN][MAXLEN];
    
    // Read shuffled instructions
    getchar(); // consume newline
    for (int i = 0; i < n; i++) {
        fgets(shuffled[i], MAXLEN, stdin);
        shuffled[i][strcspn(shuffled[i], "\n")] = '\0'; // remove newline
    }
    
    scanf("%s", temp); // read "original"
    getchar(); // consume newline
    
    // Read original instructions
    for (int i = 0; i < n; i++) {
        fgets(original[i], MAXLEN, stdin);
        original[i][strcspn(original[i], "\n")] = '\0';
    }
    
    // Map each instruction in original to its position
    int position[MAXN];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (strcmp(shuffled[i], original[j]) == 0) {
                position[i] = j;
                break;
            }
        }
    }
    
    // Find longest contiguous increasing subsequence
    int longest = 1, curr = 1;
    for (int i = 1; i < n; i++) {
        if (position[i] > position[i - 1]) {
            curr++;
        } else {
            curr = 1;
        }
        if (curr > longest) longest = curr;
    }
    
    int result = n - longest;
    printf("%d\n", result);
    
    return 0;
}
