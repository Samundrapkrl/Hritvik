#include <stdio.h>
#include <math.h>

int main() {
    char directions[1001];
    int x = 0, y = 0;

    // Prompt
    printf("Enter Flint's directions: ");
    scanf("%s", directions);

    // Process directions
    for (int i = 0; directions[i] != '\0'; i++) {
        if (directions[i] == 'n') y++;
        else if (directions[i] == 's') y--;
        else if (directions[i] == 'e') x++;
        else if (directions[i] == 'w') x--;
    }

    // Compute distance
    double distance = sqrt(x * x + y * y);

    // Output formatted like the example
    printf("The distance from the anchorage to the treasure is %d yards\n",
           (int)(distance + 0.5));

    return 0;
}