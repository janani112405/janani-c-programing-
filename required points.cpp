#include <stdio.h>

int main() {
    int A, B;
    
    // Read the two space-separated integers
    scanf("%d %d", &A, &B);
    
    // Calculate the number of special attacks using integer division
    int special_attacks = B / A;
    
    // Print the result
    printf("%d\n", special_attacks);
    
    return 0;
}
