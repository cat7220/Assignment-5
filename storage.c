#include <string.h>
#include "storage.h"
#include "validate.h"

Contact contacts[MAX_CONTACTS];
int contact_count = 0;

int add_contact(char name[], char phone[]) {
    if (contact_count >= MAX_CONTACTS)
        return 0;

    strcpy(contacts[contact_count].name, name);
    strcpy(contacts[contact_count].phone, phone);

    contact_count++;
    return 1;
}
