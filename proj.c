#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_TEACHERS 100
#define MAX_STUDENTS 50
#define MAX_FEEDBACK 100

// Structure to store teacher details
struct Teacher {
    char name[50];
    char gender;
    char subject[50];
    int *ratings;
    int studentCount;
    float averageRating;
    char feedback[MAX_FEEDBACK];
};

// Function to calculate average rating
float calculateAverage(int ratings[], int count) {
    int sum = 0;
    for (int i = 0; i < count; i++) {
        sum += ratings[i];
    }
    return (float)sum / count;
}

// Function to print teacher details
void printTeacherDetails(struct Teacher t) {
    printf("Name: %s\n", t.name);
    printf("Gender: %s\n", t.gender == 'M'||t.gender=='m' ? "Male" : "Female");
    printf("Subject: %s\n", t.subject);
    printf("Ratings: ");
    for (int i = 0; i < t.studentCount; i++) {
        printf("%d%s", t.ratings[i],  i == t.studentCount - 1 ? "\n" : ", ");
    }
    printf("Average Rating: %.2f\n", t.averageRating);
    printf("Feedback: %s\n", t.feedback);
    if (t.averageRating > 4) {
        printf("Excellent Teaching!\n\n");
    } else if (t.averageRating >= 3) {
        printf("Very Good\n\n");
    } else {
        printf("Can Do Better\n\n");
    }
}

// Function to search for a teacher by name
void searchTeacherByName(struct Teacher teachers[], int teacherCount) {
    char searchName[50];
    printf("Enter the name of the teacher to search: ");
    getchar(); // Clear newline from previous input
    fgets(searchName, sizeof(searchName), stdin);
    searchName[strcspn(searchName, "\n")] = '\0'; // Remove trailing newline

    int found = 0;
    for (int i = 0; i < teacherCount; i++) {
        if (strcmp(teachers[i].name, searchName) == 0) {
            printf("\nTeacher found!\n");
            printf("---------------------------------\n");
            printTeacherDetails(teachers[i]);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("\nTeacher with the name '%s' not found.\n", searchName);
    }
}

// Function to delete a teacher by name
void deleteTeacherByName(struct Teacher teachers[], int *teacherCount) {
    char deleteName[50];
    printf("Enter the name of the teacher to delete: ");
    getchar(); // Clear newline from previous input
    fgets(deleteName, sizeof(deleteName), stdin);
    deleteName[strcspn(deleteName, "\n")] = '\0'; // Remove trailing newline

    int found = 0;
    for (int i = 0; i < *teacherCount; i++) {
        if (strcmp(teachers[i].name, deleteName) == 0) {
            found = 1;

            // Free memory for ratings
            free(teachers[i].ratings);

            // Shift remaining teachers
            for (int j = i; j < *teacherCount - 1; j++) {
                teachers[j] = teachers[j + 1];
            }

            (*teacherCount)--;
            printf("\nTeacher '%s' successfully deleted.\n", deleteName);
            break;
        }
    }

    if (!found) {
        printf("\nTeacher with the name '%s' not found.\n", deleteName);
    }
}

int main() {
    struct Teacher teachers[MAX_TEACHERS];
    int teacherCount = 0;
    char choice;

    do {
        printf("=====================================\n");
        printf("       TEACHER-FEEDBACK-SYSTEM       \n");
        printf("=====================================\n");
        printf("\nMenu:\n");
        printf("1. Enter Teacher Details\n");
        printf("2. Display All Teacher Details\n");
        printf("3. Search Teacher by Name\n");
        printf("4. Delete Teacher by Name\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf(" %c", &choice);

        switch (choice) {
            case '1': {
                if (teacherCount >= MAX_TEACHERS) {
                    printf("Maximum teacher limit reached. Cannot add more teachers.\n");
                    break;
                }

                struct Teacher t;

                printf("\nEnter details for Teacher %d:\n", teacherCount + 1);
                printf("Name: ");
                getchar(); // Clear newline left by previous input
                fgets(t.name, sizeof(t.name), stdin);
                t.name[strcspn(t.name, "\n")] = '\0'; // Remove trailing newline

                printf("Gender (M/F): ");
                scanf(" %c", &t.gender);

                printf("Subject: ");
                getchar(); // Clear newline left by previous input
                fgets(t.subject, sizeof(t.subject), stdin);
                t.subject[strcspn(t.subject, "\n")] = '\0'; // Remove trailing newline

                printf("Enter the number of students giving the feedback (1-%d): ", MAX_STUDENTS);
                scanf("%d", &t.studentCount);
                while (t.studentCount < 1 || t.studentCount > MAX_STUDENTS) {
                    printf("Invalid number! Enter again (1-%d): ", MAX_STUDENTS);
                    scanf("%d", &t.studentCount);
                }

                t.ratings = (int *)malloc(t.studentCount * sizeof(int));
                if (t.ratings == NULL) {
                    printf("Memory allocation failed. Exiting.\n");
                    return 1;
                }

                printf("Enter ratings from %d students (1-5):\n", t.studentCount);
                for (int j = 0; j < t.studentCount; j++) {
                    printf("Enter rating from Student %d: ", j + 1);
                    scanf("%d", &t.ratings[j]);
                    while (t.ratings[j] < 1 || t.ratings[j] > 5) {
                        printf("Invalid rating! Enter again (1-5): ");
                        scanf("%d", &t.ratings[j]);
                    }
                }

                t.averageRating = calculateAverage(t.ratings, t.studentCount);

                printf("Enter feedback for the teacher: ");
                getchar(); // Clear newline left by previous input
                fgets(t.feedback, sizeof(t.feedback), stdin);
                t.feedback[strcspn(t.feedback, "\n")] = '\0'; // Remove trailing newline

                teachers[teacherCount++] = t;
                printf("\nTeacher details successfully entered!\n");
                break;
            }

            case '2': {
                if (teacherCount == 0) {
                    printf("\nNo teacher details available to display.\n");
                } else {
                    printf("\nTeacher/Staff Ratings:\n");
                    printf("---------------------------------\n");
                    for (int i = 0; i < teacherCount; i++) {
                        printTeacherDetails(teachers[i]);
                    }
                }
                break;
            }

            case '3': {
                if (teacherCount == 0) {
                    printf("\nNo teacher details available to search.\n");
                } else {
                    searchTeacherByName(teachers, teacherCount);
                }
                break;
            }

            case '4': {
                if (teacherCount == 0) {
                    printf("\nNo teacher details available to delete.\n");
                } else {
                    deleteTeacherByName(teachers, &teacherCount);
                }
                break;
            }

            case '5':
                printf("Exiting program. Goodbye!\n");
                for (int i = 0; i < teacherCount; i++) {
                    free(teachers[i].ratings); // Free allocated memory for ratings
                }
                break;

            default:
                printf("Invalid choice. Please try again.\n");
                break;
        }
    } while (choice != '5');

    return 0;
}
