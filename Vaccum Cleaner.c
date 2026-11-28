
#include <stdio.h>

int main() {
    int room[2];
    int position = 0;

    printf("Enter status of Room A (1=Dirty, 0=Clean): ");
    scanf("%d", &room[0]);

    printf("Enter status of Room B (1=Dirty, 0=Clean): ");
    scanf("%d", &room[1]);

    printf("\nVacuum Cleaner Agent Started\n");

    for(int i = 0; i < 2; i++) {

        printf("\nVacuum is in Room %c\n", position == 0 ? 'A' : 'B');

        if(room[position] == 1) {
            printf("Room is Dirty. Cleaning...\n");
            room[position] = 0;
            printf("Room cleaned successfully!\n");
        }
        else {
            printf("Room is already Clean.\n");
        }

        if(position == 0) {
            position = 1;
            printf("Moving to Room B...\n");
        }
    }

    printf("\nFinal Room Status:\n");
    printf("Room A: %s\n", room[0] == 0 ? "Clean" : "Dirty");
    printf("Room B: %s\n", room[1] == 0 ? "Clean" : "Dirty");

    printf("\nAll rooms checked!\n");

    return 0;
}
