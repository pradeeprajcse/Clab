
#include <stdio.h>

int main()
{
    char name[50], address[100];
    int age;
    char contact[15], ambulance[20];

    printf("AMBULANCE SERVICE MANAGEMENT SYSTEM\n");

    printf("\nEnter Patient Name: ");
    scanf(" %[^\n]", name);

    printf("Enter Patient Age: ");
    scanf("%d", &age);

    printf("Enter Address: ");
    scanf(" %[^\n]", address);

    printf("Enter Contact Number: ");
    scanf("%s", contact);

    printf("Enter Ambulance Number: ");
    scanf("%s", ambulance);

    printf("\n--- PATIENT DETAILS ---\n");

    printf("Patient Name: %s\n", name);
    printf("Patient Age: %d\n", age);
    printf("Address: %s\n", address);
    printf("Contact Number: %s\n", contact);
    printf("Ambulance Number: %s\n", ambulance);

    return 0;
}
