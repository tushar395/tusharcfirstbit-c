#include <stdio.h>

struct Time {
    int hrs, min, sec;
};

void addTime(struct Time t1, struct Time t2, struct Time *result) {
    result->sec = t1.sec + t2.sec;
    result->min = t1.min + t2.min + result->sec / 60;
    result->sec %= 60;
    result->hrs = t1.hrs + t2.hrs + result->min / 60;
    result->min %= 60;
}

int convertToSeconds(struct Time t) {
    return (t.hrs * 3600) + (t.min * 60) + t.sec;
}

int main() {
    struct Time t1, t2, total;

    printf("Enter first time (hrs min sec): ");
    scanf("%d %d %d", &t1.hrs, &t1.min, &t1.sec);

    printf("Enter second time (hrs min sec): ");
    scanf("%d %d %d", &t2.hrs, &t2.min, &t2.sec);

    addTime(t1, t2, &total);
    printf("Total Time = %02d:%02d:%02d\n", total.hrs, total.min, total.sec);

    int seconds = convertToSeconds(total);
    printf("Total time in seconds = %d\n", seconds);

    return 0;
}
