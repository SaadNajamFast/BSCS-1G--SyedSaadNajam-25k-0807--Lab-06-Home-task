#include <stdio.h>

int main() {
    int day = 1;
    int readingTime;
    int totalMinutes = 0;
    int goalMetDays = 0;
    int over45MinDays = 0;

    int maxTime = -1;
    int minTime = 10000;  
    int maxDay = 0;
    int minDay = 0;

    while (day <= 7) {
        printf("Enter reading time for day %d (in minutes): ", day);
        scanf("%d", &readingTime);

        totalMinutes += readingTime;

        if (readingTime >= 20) {
            goalMetDays++;
        }

        if (readingTime > 45) {
            over45MinDays++;
        }

        if (readingTime > maxTime) {
            maxTime = readingTime;
            maxDay = day;
        }

        if (readingTime < minTime) {
            minTime = readingTime;
            minDay = day;
        }

        day++;
    }

    // Total time in hours and minutes
    int totalHours = totalMinutes / 60;
    int remainingMinutes = totalMinutes % 60;

    // Average time
    float average = totalMinutes / 7.0;

    // Consistency percentage
    float consistency = (goalMetDays / 7.0) * 100;

    // Map day number to name using if-else 
    printf("\n--- Weekly Reading Summary ---\n");
    printf("Total reading time: %d hours and %d minutes\n", totalHours, remainingMinutes);
    printf("Average daily reading time: %.2f minutes\n", average);

    // Day names for longest session
    printf("Longest reading session: %d minutes on ", maxTime);
    if (maxDay == 1) printf("Monday\n");
    else if (maxDay == 2) printf("Tuesday\n");
    else if (maxDay == 3) printf("Wednesday\n");
    else if (maxDay == 4) printf("Thursday\n");
    else if (maxDay == 5) printf("Friday\n");
    else if (maxDay == 6) printf("Saturday\n");
    else if (maxDay == 7) printf("Sunday\n");

    // Day names for shortest session
    printf("Shortest reading session: %d minutes on ", minTime);
    if (minDay == 1) printf("Monday\n");
    else if (minDay == 2) printf("Tuesday\n");
    else if (minDay == 3) printf("Wednesday\n");
    else if (minDay == 4) printf("Thursday\n");
    else if (minDay == 5) printf("Friday\n");
    else if (minDay == 6) printf("Saturday\n");
    else if (minDay == 7) printf("Sunday\n");

    // Goal tracking
    printf("Days goal met (20+ minutes): %d\n", goalMetDays);
    printf("Days with over 45 minutes reading: %d\n", over45MinDays);

    // Consistency
    printf("Reading consistency: %.2f%%\n", consistency);

    // Motivational feedback
    printf("\n--- Feedback ---\n");
    if (consistency == 100.0) {
        printf("Excellent! You read every day. Keep up the great habit!\n");
    } else if (consistency >= 70.0) {
        printf("Good job! You're building a strong habit.\n");
    } else if (consistency >= 40.0) {
        printf("You're on the right track. Try to read a bit more consistently!\n");
    } else {
        printf("Don't give up! Start with small goals and keep going.\n");
    }

    return 0;
}
