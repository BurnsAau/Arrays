#include <stdio.h>

int main() {
    // Et array er en fast-længde samling af elementer med samme datatype.
    // An array is a fixed-size collection of elements of the same data type.

    // Deklarerer og initialiserer et heltalsarray med 8 værdier
    int numbers[] = {10, 20, 30, 40, 50, 60, 70, 80};

    // Array af karakterer der kan bruges som f.eks. karaktertrin
    char grades[] = {'A', 'B', 'C', 'D', 'F'};

    // En tekststreng (array af tegn/characters)
    char name[] = "Bro Code";

    // Finder antallet af elementer i 'numbers'-arrayet
    int size = sizeof(numbers) / sizeof(numbers[0]);

    // Gennemløber arrayet og udskriver alle tal
    for (int i = 0; i < size; i++) {
        printf("%d ", numbers[i]); // Udskriv nuværende element efterfulgt af et mellemrum
    }

    printf("\n"); // Giver ny linje til sidst

    return 0; // Programmet afsluttes korrekt
}