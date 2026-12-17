#include <stdio.h>
#include <string.h>
#include "book.h"

int inputBook(Book *book) {
    int choice;

    printf("Enter book ID: ");
    if (scanf("%d", &book->id) != 1 || book->id <= 0) {
        printf("Invalid book ID.\n");
        return 0;
    }
    getchar();

    printf("Enter book title: ");
    if (fgets(book->title, sizeof(book->title), stdin) == NULL) {
        return 0;
    }
    book->title[strcspn(book->title, "\n")] = '\0';

    printf("Enter author's first name: ");
    if (fgets(book->author.firstName,
              sizeof(book->author.firstName), stdin) == NULL) {
        return 0;
    }
    book->author.firstName[
        strcspn(book->author.firstName, "\n")] = '\0';

    printf("Enter author's last name: ");
    if (fgets(book->author.lastName,
              sizeof(book->author.lastName), stdin) == NULL) {
        return 0;
    }
    book->author.lastName[
        strcspn(book->author.lastName, "\n")] = '\0';

    printf("Enter ISBN: ");
    if (fgets(book->ISBN, sizeof(book->ISBN), stdin) == NULL) {
        return 0;
    }
    book->ISBN[strcspn(book->ISBN, "\n")] = '\0';

    printf("Enter publisher: ");
    if (fgets(book->publisher, sizeof(book->publisher), stdin) == NULL) {
        return 0;
    }
    book->publisher[strcspn(book->publisher, "\n")] = '\0';

    printf("Enter publication year: ");
    if (scanf("%d", &book->publicationYear) != 1 ||
        book->publicationYear <= 0) {
        printf("Invalid publication year.\n");
        return 0;
    }

    printf("\nSelect genre:\n");
    printf("1. Fiction\n");
    printf("2. Fantasy\n");
    printf("3. Science\n");
    printf("4. History\n");
    printf("5. Romance\n");
    printf("6. Other\n");
    printf("Your choice: ");

    if (scanf("%d", &choice) != 1 || choice < 1 || choice > 6) {
        printf("Invalid genre.\n");
        return 0;
    }
    book->genre = (Genre)(choice - 1);

    printf("\nSelect book status:\n");
    printf("1. Available\n");
    printf("2. Borrowed\n");
    printf("Your choice: ");

    if (scanf("%d", &choice) != 1 || choice < 1 || choice > 2) {
        printf("Invalid book status.\n");
        return 0;
    }
    book->status = (BookStatus)(choice - 1);

    getchar();

    return 1;
}

const char *getGenreName(Genre genre) {
    switch (genre) {
        case FICTION:
            return "Fiction";
        case FANTASY:
            return "Fantasy";
        case SCIENCE:
            return "Science";
        case HISTORY:
            return "History";
        case ROMANCE:
            return "Romance";
        case OTHER:
            return "Other";
        default:
            return "Unknown";
    }
}

const char *getStatusName(BookStatus status) {
    switch (status) {
        case AVAILABLE:
            return "Available";
        case BORROWED:
            return "Borrowed";
        default:
            return "Unknown";
    }
}

void displayBook(const Book *book) {
    printf("\n----- Book Information -----\n");
    printf("ID: %d\n", book->id);
    printf("Title: %s\n", book->title);
    printf("Author: %s %s\n",
           book->author.firstName,
           book->author.lastName);
    printf("ISBN: %s\n", book->ISBN);
    printf("Publisher: %s\n", book->publisher);
    printf("Publication Year: %d\n", book->publicationYear);
    printf("Genre: %s\n", getGenreName(book->genre));
    printf("Status: %s\n", getStatusName(book->status));
    printf("----------------------------\n");
}
