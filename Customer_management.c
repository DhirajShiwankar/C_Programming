#include <stdio.h>

int main() {

    int CustId, prodId, quentity;
    char name[50],  mobileNo[20], city[30], email[50], productName[50];
    float pricePrUnit, billAmount;

    // Customer Information

    printf("Enter Cutomer Id : ");
    scanf ("%d", &CustId);

    printf("Enter Cutomer Name : ");
    scanf ("%s", name);

    printf("Enter Cutomer Mobile Number : ");
    scanf ("%lld", mobileNo);

    printf("Enter Cutomer City : ");
    scanf ("%s", city);

    printf("Enter Cutomer Email ID : ");
    scanf ("%s", email);

    printf("\n");
    printf ("----- Customer Information ----- \n");

    printf ("ID : %d \n", CustId);
    printf ("Name : %s \n", name);
    printf ("Mobile Number : %s \n", mobileNo);
    printf ("City : %s \n", city);
    printf ("Email : %s \n", email);


    printf("\n");

    // billing 
    printf("Enter Product ID: ");
    scanf("%d", &prodId);

    printf("Enter Product Name: ");
    scanf("%s", productName);

    printf("Enter Quantity: ");
    scanf("%d", &quentity);

    printf("Enter Price: ");
    scanf("%f", &pricePrUnit);

    billAmount = quentity * pricePrUnit;

    printf("\nProduct ID: %d", prodId);
    printf("\nProduct Name: %s", productName);
    printf("\nQuantity: %d", quentity);
    printf("\nPrice: %.2f", pricePrUnit);
    printf("\nTotal Bill: %.2f", billAmount);

    return 0;

}
