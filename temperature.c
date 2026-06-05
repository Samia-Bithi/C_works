#include<stdio.h>

void celcius(float x) {
    if (x >= 15 && x < 40) {
        printf("\nHOT WEATHER!!!\n");
    } else if (x > -10 && x < 15) {
        printf("\nCOLD WEATHER!!!\n");
    } else {
        printf("\nINVALID TEMPERATURE FOR WEATHER!!!\n");
    }
}

void farenheit(float x) {
    if (x >= 70 && x < 104) {
        printf("\nHOT WEATHER!!!\n");
    } else if (x > 20 && x < 70) {
        printf("\nCOLD WEATHER!!!\n");
    } else {
        printf("\nINVALID TEMPERATURE FOR WEATHER!!!\n");
    }
}

void kelvin(float x) {
    if (x >= 300 && x < 320) {
        printf("\nHOT WEATHER!!!\n");
    } else if (x > 260 && x < 300) {
        printf("\nCOLD WEATHER!!!\n");
    } else {
        printf("\nINVALID TEMPERATURE FOR WEATHER!!!\n");
    }
}

int main() {
    int choose = 0;
    while (choose != 4) {
        printf("\nBy which system do you want to enter the temperature measurement?\n");
        printf("\n1. Celsius system.");
        printf("\n2. Fahrenheit system.");
        printf("\n3. Kelvin system.");
        printf("\n4. Exit.");
        printf("\nEnter a number between 1 to 4:\n__");
        scanf("%d", &choose);

        if (choose == 4) {
            break;
        } else {
            float temperature;
            printf("\nEnter the temperature:__\n");
            scanf("%f", &temperature);

            switch (choose) {
                case 1: 
                    celcius(temperature);
                    break;
                case 2: 
                    farenheit(temperature);
                    break;
                case 3: 
                    kelvin(temperature);
                    break;
                default:
                    printf("\nInvalid option! Please enter a number between 1 to 4.\n");
                    break;
            }
        }
    }

    return 0;
}
