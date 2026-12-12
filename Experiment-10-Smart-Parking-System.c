#include <stdio.h>

int main()
{
    int type, slot, fee;
    char vehicleNo[20];

    printf("===== SMART PARKING SYSTEM =====\n");

    printf("Enter Vehicle Number: ");
    scanf("%19s", vehicleNo);

    printf("\nVehicle Type:\n");
    printf("1. Bike\n");
    printf("2. Car\n");
    printf("3. SUV\n");

    printf("Enter your choice: ");
    scanf("%d", &type);

    if (type == 1)
    {
        slot = 1;
        fee = 20;
        printf("\nVehicle Type : Bike\n");
    }
    else if (type == 2)
    {
        slot = 2;
        fee = 50;
        printf("\nVehicle Type : Car\n");
    }
    else if (type == 3)
    {
        slot = 3;
        fee = 70;
        printf("\nVehicle Type : SUV\n");
    }
    else
    {
        printf("\nInvalid Vehicle Type!\n");
        return 0;
    }

    printf("\n===== PARKING DETAILS =====\n");
    printf("Vehicle Number : %s\n", vehicleNo);
    printf("Parking Slot   : %d\n", slot);
    printf("Parking Fee    : Rs.%d\n", fee);
    printf("Status         : Parking Allocated\n");

    return 0;
}
