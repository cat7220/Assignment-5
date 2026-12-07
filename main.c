#include <stdio.h>
#include "contact.h"
#include "storage.h"
#include "display.h"
void print_menu() {
printf("\n===== Contact Book (Adrienne) =====\n");
printf("1. Add a contact\n");
printf("2. List all contacts\n");
printf("3. Quit\n");
}
int main() {
int choice;
char name[NAME_LEN];
char phone[PHONE_LEN];
do {
print_menu();
printf("Choose an option: ");
scanf("%d", &choice);
if (choice == 1) {
printf("Name: "); scanf("%s", name);
printf("Phone: "); scanf("%s", phone);
if (add_contact(name, phone))
printf("Added %s.\n", name);
else
printf("List is full.\n");
}
else if (choice == 2) {
list_contacts();
}
} while (choice != 3);
printf("Goodbye.\n");
return 0;
}
