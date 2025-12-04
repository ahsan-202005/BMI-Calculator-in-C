#include <stdio.h>

int main() {
    double weight, heightCm, heightM, bmi;
    int gender;
    char again = 'y';
    
    while (again == 'y' || again == 'Y') {

        printf("Select Gender:\n");
        printf("1. Male\n");
        printf("2. Female\n");
        printf("3. Other\n");
        printf("Enter choice (1-3): ");
        scanf("%d", &gender);

        if (gender < 1 || gender > 3) {
            printf("Invalid gender selection.\n");
            return 1;
        }

        printf("Enter weight in kilograms (kg): ");
        scanf("%lf", &weight);

        printf("Enter height in centimeters (cm): ");
        scanf("%lf", &heightCm);

        if (weight <= 0 || heightCm <= 0) {
            printf("Weight and height must be positive values.\n");
            return 1;
        }

        heightM = heightCm / 100.0;
        bmi = weight / (heightM * heightM);

        printf("\nYour BMI = %.2f\n", bmi);

        // Switch case for gender
        printf("Gender Selected: ");
        switch (gender) {
            case 1: printf("Male\n"); break;
            case 2: printf("Female\n"); break;
            case 3: printf("Other\n"); break;
        }

        // Switch case for BMI category
        printf("Category: ");
        switch ( (bmi < 18.5) ? 1 : (bmi < 25) ? 2 : (bmi < 30) ? 3 : 4 ) {
            case 1: printf("Underweight\n"); break;
            case 2: printf("Normal weight\n"); break;
            case 3: printf("Overweight\n"); break;
            case 4: printf("Obese\n"); break;
        }

        printf("\nDo you want to calculate again? (y/n): ");
        scanf(" %c", &again);
    }

    return 0;
}