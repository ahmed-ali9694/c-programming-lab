#include <stdio.h>
#include <stdlib.h>

struct Book{
        char title[100];
        char author[60];
        int year;
    };
    void inputBooks(struct Book library[],int n){
        for(int i=0;i<n;i++){
            printf("\n--- Enter Details for Book %d---\n",i+1);
            printf("Title               :");
            scanf("%99s",&library[i].title);
            printf("Author              :");
            scanf("%59s",&library[i].author);
            printf("Year of publication :");
            scanf("%d",&library[i].year);
        }
    }
    void displayBook(const struct Book library[],int n){
        printf("\n======================================================================\n");
        printf("No.\tTitle\t\t\t\t Author\t\t\t Year\n");
        printf("======================================================================\n");
        for(int i=0;i<n;i++){
            printf("%d\t%s\t%s\t%d\n",i+1,library[i].title,library[i].author,library[i].year);
        }
        printf("======================================================================\n");
    }
int main(){
    int n;
    printf("Enter the number of books to store: ");
    if(scanf("%d",&n)!=1 || n<=0){
        printf("invalid number of book. \n");
        return 1;
    }
    struct Book library[n];
    inputBooks(library,n);
    displayBook(library,n);
    return 0;
}
