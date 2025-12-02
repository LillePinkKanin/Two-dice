#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 1000

int main() { 
    // Array to store occurrences of sums 2-12 (index 0-10)
    int sums[11] = {0};
    
    // Seed random number generator
    srand(time(NULL));
    
    // Simulate rolling two dice 50000 times
    for (int i = 0; i < SIZE; i++) {
        int die1 = (rand() % 6) + 1;  // Random number 1-6
        int die2 = (rand() % 6) + 1;  // Random number 1-6
        int sum = die1 + die2;        // Sum is 2-12
        
        sums[sum - 2]++;  // Store in array (sum 2 at index 0, sum 12 at index 10)
    }
    
    // Output the occurrences for every sum
    printf("Distribution of dice sums after %d rolls:\n\n", SIZE);
    for (int i = 0; i < 11; i++) {
        printf("Sum %2d: %d occurrences\n", i + 2, sums[i]);
    }

    return 0;
}