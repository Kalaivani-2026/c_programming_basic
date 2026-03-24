#include <stdio.h>
#include <string.h>

#define MAX_SEATS 100
#define NAME_LENGTH 20

int main() {
    int total_seats;
    printf("Enter total seats in the train (max %d): ", MAX_SEATS);
    scanf("%d", &total_seats);
    if (total_seats > MAX_SEATS) total_seats = MAX_SEATS;

    char passenger_names[MAX_SEATS][NAME_LENGTH + 1] = {""};
    int seat_taken[MAX_SEATS] = {0}; 
    int booked_count = 0;

    int choice;
    do {
        printf("\nMenu:\n");
        printf("1. Booking\n");
        printf("2. Availability Checking\n");
        printf("3. Cancellation\n");
        printf("4. Prepare Chart\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: { // Booking
                if (booked_count == total_seats) {
                    printf("Sorry, all seats are booked.\n");
                } else {
                    char name[NAME_LENGTH + 1];
                    printf("Enter passenger name: ");
                    scanf("%s", name);
                    int seat_number = -1;
                    for (int i = 0; i < total_seats; i++) {
                        if (seat_taken[i] == 0) {
                            seat_taken[i] = 1;
                            strcpy(passenger_names[i], name);
                            seat_number = i + 1; // seat numbers start from 1
                            booked_count++;
                            printf("Ticket booked for %s, Seat No: %d\n", name, seat_number);
                            break;
                        }
                    }
                }
                break;
            }
            case 2: { // Availability Checking
                int available_seats = total_seats - booked_count;
                printf("Seats Available: %d\n", available_seats);
                break;
            }
            case 3: { // Cancellation
                int seat_no;
                printf("Enter seat number to cancel: ");
                scanf("%d", &seat_no);
                if (seat_no < 1 || seat_no > total_seats) {
                    printf("Invalid seat number.\n");
                } else if (seat_taken[seat_no - 1] == 0) {
                    printf("Seat %d is already vacant.\n", seat_no);
                } else {
                    printf("Cancellation confirmed for %s at seat %d.\n", passenger_names[seat_no - 1], seat_no);
                    seat_taken[seat_no - 1] = 0;
                    strcpy(passenger_names[seat_no - 1], "");
                    booked_count--;
                }
                break;
            }
            case 4: { // Prepare Chart
                printf("Passenger Chart:\n");
                for (int i = 0; i < total_seats; i++) {
                    if (seat_taken[i]) {
                        printf("Seat %d: %s\n", i + 1, passenger_names[i]);
                    }
                }
                break;
            }
            case 0:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }

    } while(choice != 0);

    return 0;
}