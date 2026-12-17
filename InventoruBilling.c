// Inventory & Billing Management System

// INDUSTRY: RETAIL / E-COMMERCE

// Business Scenario: A retail company wants to automate product entry, stock management and customer billing.


// 1. Accepts Product ID, Name, Price, Quantity and Customer Details.
// 2. Calculates total bill, GST and discount using operators.
// 3. Checks stock availability using if-else conditions.
// 4. Uses switch-case for product category selection.
// 5. Uses loops to process multiple products.
// 6. Uses break and continue for stock and billing control.
// 7. Displays a final customer invoice and remaining stock.
// Final Output: Product details, stock status, GST, discount and final invoice.



#include <stdio.h>

int main() {

    int productId, quantity, stock = 50;
    int category, i, n;
    char productName[50];
    char customerName[50];
    char city[30];

    float price, total = 0, gst, discount, finalBill;
    float amount;

    printf("Enter Customer Name: ");
    scanf("%s", customerName);

    printf("Enter Customer City: ");
    scanf("%s", city);

    printf("\nEnter Number of Products: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {

        printf("\n----- Product %d -----\n", i);

        printf("Enter Product ID: ");
        scanf("%d", &productId);

        printf("Enter Product Name: ");
        scanf("%s", productName);

        printf("Enter Product Price: ");
        scanf("%f", &price);

        printf("Enter Quantity: ");
        scanf("%d", &quantity);

        // Stock checking
        if (quantity > stock) {
            printf("Not enough stock available!\n");
            continue;
        }

        if (quantity <= 0 || price <= 0) {
            printf("Invalid quantity or price!\n");
            continue;
        }

        // Product Category
        printf("\nSelect Category:\n");
        printf("1. Electronics\n");
        printf("2. Clothing\n");
        printf("3. Grocery\n");
        printf("Enter Category: ");
        scanf("%d", &category);

        switch (category) {
            case 1:
                printf("Category: Electronics\n");
                break;

            case 2:
                printf("Category: Clothing\n");
                break;

            case 3:
                printf("Category: Grocery\n");
                break;

            default:
                printf("Invalid Category!\n");
                continue;
        }

        amount = price * quantity;

        total += amount;

        stock -= quantity;

        printf("Product Added Successfully!\n");
        printf("Product Amount: %.2f\n", amount);

        if (stock == 0) {
            printf("Stock Finished!\n");
            break;
        }
    }

    // GST and Discount Calculation
    gst = total * 0.18;

    if (total >= 5000) {
        discount = total * 0.10;
    }
    else if (total >= 2000) {
        discount = total * 0.05;
    }
    else {
        discount = 0;
    }

    finalBill = total + gst - discount;

    // Final Customer Invoice
    printf("\n\n========== CUSTOMER INVOICE ==========\n");

    printf("Customer Name : %s\n", customerName);
    printf("Customer City : %s\n", city);

    printf("--------------------------------------\n");

    printf("Total Amount  : %.2f\n", total);
    printf("GST (18%%)    : %.2f\n", gst);
    printf("Discount      : %.2f\n", discount);

    printf("--------------------------------------\n");

    printf("Final Bill    : %.2f\n", finalBill);

    printf("--------------------------------------\n");

    printf("Remaining Stock: %d\n", stock);

    printf("======================================\n");

    return 0;
}
