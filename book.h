#ifndef BOOK_H
#define BOOK_H

typedef struct {
    char firstName[30];
    char lastName[30];
} Author;

typedef enum {
    FICTION,
    FANTASY,
    SCIENCE,
    HISTORY,
    ROMANCE,
    OTHER
} Genre;

typedef enum {
    AVAILABLE,
    BORROWED
} BookStatus;

typedef struct {
    int id;
    char title[100];
    Author author;
    char ISBN[20];
    char publisher[50];
    int publicationYear;
    Genre genre;
    BookStatus status;
} Book;

int inputBook(Book *book);
void displayBook(const Book *book);
const char *getGenreName(Genre genre);
const char *getStatusName(BookStatus status);

#endif
