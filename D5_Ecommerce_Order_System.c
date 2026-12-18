// Combine task-3

// An e-commerce company wants to develop a basic order management system to manage customer details, product selection, stock availability, discounts and final billing.
// Task Requirements
// Develop a single C program that performs the following operations:
// Accept Customer ID, Customer Name and Mobile Number.
// Display product categories using switch-case (Electronics, Clothing, Grocery and Accessories).
// Accept Product ID, Product Name, Price and Quantity.
// Check product stock availability before confirming an order.
// Calculate product amount, GST (18%) and discount.
// Apply discount rules:
// Order above ₹5,000: 10% discount.
// Order between ₹2,000–₹5,000: 5% discount.
// Below ₹2,000: No discount.
// Use loops to allow customers to purchase multiple products.
// Use break and continue to handle unavailable products and invalid quantities.
// Calculate the final payable amount.
// Allow the customer to place another order using a do-while loop. 


#include <stdio.h>

int main() {

    int custId, mobileNo;
    int category, prodId, quantity, stock;
    int i;
    char custName[50], prodName[50];
    char choice;

    float price, amount, gst, discount;
    float totalBill = 0, finalAmount;

    do {

        totalBill = 0;

        // 1. Accept Customer Details
        printf("\n----- Customer Details -----\n");

        printf("Enter Customer ID: ");
        scanf("%d", &custId);

        printf("Enter Customer Name: ");
        scanf("%s", custName);

        printf("Enter Mobile Number: ");
        scanf("%d", &mobileNo);

        // 2. Display Product Categories Using Switch
        printf("\n----- Product Categories -----\n");
        printf("1. Electronics\n");
        printf("2. Clothing\n");
        printf("3. Grocery\n");
        printf("4. Accessories\n");

        printf("Select Category: ");
        scanf("%d", &category);

        switch(category) {
            case 1:
                printf("Category: Electronics\n");
                break;

            case 2:
                printf("Category: Clothing\n");
                break;

            case 3:
                printf("Category: Grocery\n");
                break;

            case 4:
                printf("Category: Accessories\n");
                break;

            default:
                printf("Invalid Category!\n");
                continue;
        }

        // 3. Purchase Multiple Products
        for(i = 1; ; i++) {

            printf("\n----- Product %d -----\n", i);

            printf("Enter Product ID: ");
            scanf("%d", &prodId);

            printf("Enter Product Name: ");
            scanf("%s", prodName);

            printf("Enter Product Price: ");
            scanf("%f", &price);

            printf("Enter Product Quantity: ");
            scanf("%d", &quantity);

            printf("Enter Available Stock: ");
            scanf("%d", &stock);

            // 4. Check Stock Availability
            if(stock <= 0 || quantity > stock) {
                printf("Product is not available!\n");
                break;
            }

            // 5. Check Invalid Quantity
            if(quantity <= 0) {
                printf("Invalid Quantity!\n");
                continue;
            }

            // 6. Calculate Product Amount
            amount = price * quantity;

            totalBill = totalBill + amount;

            printf("Product Amount: %.2f\n", amount);

            printf("\nDo you want to purchase another product? (y/n): ");
            scanf(" %c", &choice);

            if(choice == 'n' || choice == 'N') {
                break;
            }
        }

        // 7. Calculate GST
        gst = totalBill * 18 / 100;

        // 8. Apply Discount Rules
        if(totalBill > 5000) {
            discount = totalBill * 10 / 100;
        }
        else if(totalBill >= 2000 && totalBill <= 5000) {
            discount = totalBill * 5 / 100;
        }
        else {
            discount = 0;
        }

        // 9. Calculate Final Payable Amount
        finalAmount = totalBill + gst - discount;

        // 10. Display Final Bill
        printf("\n========== FINAL BILL ==========\n");

        printf("Customer ID: %d\n", custId);
        printf("Customer Name: %s\n", custName);
        printf("Mobile Number: %d\n", mobileNo);

        printf("--------------------------------\n");
        printf("Total Product Amount: Rs. %.2f\n", totalBill);
        printf("GST (18%%): Rs. %.2f\n", gst);
        printf("Discount: Rs. %.2f\n", discount);
        printf("--------------------------------\n");
        printf("Final Payable Amount: Rs. %.2f\n", finalAmount);

        printf("================================\n");

        // 11. Place Another Order Using Do-While
        printf("\nDo you want to place another order? (y/n): ");
        scanf(" %c", &choice);

    } while(choice == 'y' || choice == 'Y');

    printf("\nThank you for shopping!\n");

    return 0;
}

