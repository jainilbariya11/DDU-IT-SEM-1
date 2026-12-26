/*Define a structure called Person. It contains gender, age, marriage status, weight and no. of
children as members. Use bit field for all members. Write a program to Store the information of
10 persons and display the same.
Also write a function Find( ) that will search the details of a person whose age is greater than 30
and gender is female.*/

#include <stdio.h>

// Structure definition using bit fields
struct Person {
    unsigned int gender : 1;          // 0 = Male, 1 = Female (1 bit)
    unsigned int age : 7;             // 0 to 127 years (7 bits)
    unsigned int marriage_status : 1; // 0 = Unmarried, 1 = Married (1 bit)
    unsigned int weight : 9;          // 0 to 511 kg (9 bits)
    unsigned int children : 4;        // 0 to 15 children (4 bits)
};

// Function to search for females older than 30
void Find(struct Person p[], int n) {
    int found = 0;
    printf("\n--- Females with Age > 30 ---\n");
    for (int i = 0; i < n; i++) {
        if (p[i].gender == 1 && p[i].age > 30) {
            printf("Person %d -> Age: %u, Married: %s, Weight: %u kg, Children: %u\n",
                   i + 1,
                   p[i].age,
                   p[i].marriage_status ? "Yes" : "No",
                   p[i].weight,
                   p[i].children);
            found = 1;
        }
    }
    if (!found) {
        printf("No matching records found.\n");
    }
}

int main() {
    struct Person p[10];
    unsigned int g, a, m, w, c; // Temporary variables for scanf

    // Input details for 10 persons
    for (int i = 0; i < 10; i++) {
        printf("\nEnter details for Person %d:\n", i + 1);
        printf("Gender (0 for Male, 1 for Female): ");
        scanf("%u", &g);
        printf("Age (0-127): ");
        scanf("%u", &a);
        printf("Marriage Status (0 for Unmarried, 1 for Married): ");
        scanf("%u", &m);
        printf("Weight in kg (0-511): ");
        scanf("%u", &w);
        printf("Number of children (0-15): ");
        scanf("%u", &c);

        // Assign values to bit fields. This step is compulsory as we cannot use bitfield members with scanf, so we assaign scanf values to a temporary variable and then assign those values to members.
        p[i].gender = g;
        p[i].age = a;
        p[i].marriage_status = m;
        p[i].weight = w;
        p[i].children = c;
    }

    // Display all stored records
    printf("\n--- All Persons Details ---\n");
    for (int i = 0; i < 10; i++) {
        printf("Person %d -> Gender: %s, Age: %u, Married: %s, Weight: %u kg, Children: %u\n",
               i + 1,
               p[i].gender ? "Female" : "Male",
               p[i].age,
               p[i].marriage_status ? "Yes" : "No",
               p[i].weight,
               p[i].children);
    }

    // Search using Find()
    Find(p, 10);

    return 0;
}
