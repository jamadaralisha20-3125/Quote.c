#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct {
    char text[256];
    char author[50];
} Quote;
int main() {
    Quote quotes[] = {
        {"The best way to predict the future is to invent it.", "Alan Kay"},
        {"Life is 10% what happens to us and 90% how we react to it.", "Charles R. Swindoll"},
        {"Do not watch the clock. Do what it does. Keep going.", "Sam Levenson"},
        {"Success is not final, failure is not fatal: It is the courage to continue that counts.", "Winston Churchill"},
        {"Happiness is not something ready-made. It comes from your own actions.", "Dalai Lama"}
    };
    int n = sizeof(quotes) / sizeof(quotes[0]);
    char choice;

    srand(time(NULL));

    do {
        int index = rand() % n;
        printf("\n\"%s\"\n- %s\n", quotes[index].text, quotes[index].author);
        printf("\nPress 'n' for new quote or any other key to exit: ");
        choice = getchar();
        while(getchar() != '\n'); // clear input buffer
    } while(choice == 'n' || choice == 'N');

    return 0;
}
