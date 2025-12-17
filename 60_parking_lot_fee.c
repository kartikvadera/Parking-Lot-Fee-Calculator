#include <stdio.h>

// Function to calculate fee
float calculateFee(int type, int hours) {
    if(type == 1) return hours * 50;   // Car
    else if(type == 2) return hours * 20; // Bike
    else if(type == 3) return hours * 100; // Truck
    else return 0;
}

int main() {
    int choice, type, hours;
    float fee;

    do {
        printf("\n===== Parking Lot Menu =====\n");
        printf("1. Calculate Parking Fee\n");
        printf("2. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if(choice == 1) {
            printf("Enter Vehicle Type (1=Car, 2=Bike, 3=Truck): ");
            scanf("%d", &type);

            printf("Enter Parking Hours: ");
            scanf("%d", &hours);

            fee = calculateFee(type, hours);

            if(fee > 0)
                printf("Parking Fee = Rs %.2f\n", fee);
            else
                printf("Invalid vehicle type!\n");
        }
        else if(choice == 2) {
            printf("Exiting... Thank you!\n");
        }
        else {
            printf("Invalid choice! Try again.\n");
        }

    } while(choice != 2);

    return 0;
}

