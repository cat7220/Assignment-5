#ifndef CONTACT_H
#define CONTACT_H
#define MAX_CONTACTS 50
#define NAME_LEN 50
#define PHONE_LEN 20
typedef struct {
char name[NAME_LEN];
char phone[PHONE_LEN];
} Contact;
extern Contact contacts[MAX_CONTACTS];
extern int contact_count;
#endif
