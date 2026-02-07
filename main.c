#include <stdio.h>

int main() {
    int choice, qty;
    float total = 0;

    printf("🍽️ Welcome to Food Ordering System\n");

    printf("\n------ MENU ------\n");
    printf("1. Burger - ₹100\n");
    printf("2. Pizza  - ₹200\n");
    printf("3. Coffee - ₹50\n");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    printf("Enter quantity: ");
    scanf("%d", &qty);

    switch(choice) {
        case 1:
            total = qty * 100;
            break;
        case 2:
            total = qty * 200;
            break;
        case 3:
            total = qty * 50;
            break;
        default:
            printf("❌ Invalid choice!\n");
            return 0;
    }

    printf("\n✅ Total Bill = ₹%.2f\n", total);
    printf("Thank you for ordering! 😊\n");

    return 0;
}

