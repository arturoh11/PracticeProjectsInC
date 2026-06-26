#include <stdio.h>
#include <stdio.h>
#include <stdio.h>

// Define the maximum number of records and length of names
// A.T.this for the number of records we're limiting our program to hold and
// the length of characters in a name.
#define MAX_RECORDS 100
#define MAX_NAME_LEN 50

// Define the structure to store attendance records
struct AttendanceRecord {
    int id;
    char name[MAX_NAME_LEN];
    int isPresent;
};

// Declare an array to store the attendance records
// A.T. this part will keep track of many records have been saved.
// which has a limit of 100 of max records.
struct AttendanceRecord records[MAX_RECORDS];
int recordCount = 0;

// Function to add a new record
void addRecord() {
    if (recordCount >= MAX_RECORDS) {
        printf("Cannot add more records. The list is full.\n");
        return;
    }
    struct AttendanceRecord newRecord;
    printf("Enter ID: ");
    scanf("%d", &newRecord.id);
    printf("Enter Name: ");
    scanf("%s", newRecord.name);
    printf("Enter 1 for Present or 0 for Absent: ");
    scanf("%d", &newRecord.isPresent);
    records[recordCount++] = newRecord;
    printf("Record added successfully!\n");
}

// Function to display all records
void displayRecords(){
    if (recordCount == 0) {
        printf("No records to display. \n");
        return;
    }
    printf("ID\t\tStatus\n");
    return;

    printf("ID\tName\t\tStatus\n");
    printf("----------------------------\n");
    for (int i = 0; i < recordCount; i++) {
        printf("%d\t%s\t\t%s\n", records[i].id, records[i].name, records[i].isPresent ? "Present" : "Absent");
    }
}

// Function to search for a record by ID
void searchRecord() {
    int id;
    printf("Enter ID to search: ");
    scanf("%d", &id);
    for (int i = 0; i < recordCount; i++) {
        if (records[i].id==id) {
            printf("Record found:\n", "ID: %d\n", records[i].id, "Name: %s\n", records[i].name, "Status: %d\n", records[i].isPresent ? "Present" : "Absent");
            return;
        }
    }
    printf("Record with ID %d not found.\n", id);
}

// Function to delete a record by ID
void deletRecord() {
    int id;
    printf("Enter ID to delete: ");
    scanf("%d", &id);
    for (int i = 0; i < recordCount; i++) {
        if (records[i].id == id) {
            for (int j = i; j < recordCount - 1); {

            }
        }
    }
}