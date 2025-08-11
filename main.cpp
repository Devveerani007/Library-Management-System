#include <iostream>
#include <string>
using namespace std;

struct library
{
    int bookID;
    string title;
    string author;
    int quantity;
};

void add_book(library book[], int &count)
{
    cout << "enter book ID " << endl;
    cin >> book[count].bookID;
    cin.ignore();

    cout << "enter book title " << endl;
    getline(cin, book[count].title);

    cout << "enter author name " << endl;
    getline(cin, book[count].author);

    cout << "enter quantity " << endl;
    cin >> book[count].quantity;

    cout << "Your book has been added successfully" << endl;
    count++;
}

void display(const library book[], int count)
{
    if (count == 0)
    {
        cout << "No books are present" << endl;
        return;
    }
    cout<<"\n ALL BOOKS"<<endl;
    for (int i = 0; i < count; i++)
    {
        cout << "book ID :" << book[i].bookID << endl;
        cout << "book title :" << book[i].title << endl;
        cout << "Author name :" << book[i].author << endl;
        cout << "Number of books present are :" << book[i].quantity << endl;
        cout<<"---------------------------------------------------------------"<<endl;
    }
}

void search(const library book[], int &count)
{
    if(count==0){
        cout<<"No books are available"<<endl;
    }

    int ID;
    cout << "enter the id to search " << endl;
    cin >> ID;
    bool found = false;
    for (int i = 0; i < count; i++)
    {
        if (book[i].bookID == ID)
        {
            cout << "book title :" << book[i].title << endl;
            cout << "Author name :" << book[i].author << endl;
            cout << "Number of books present are :" << book[i].quantity << endl;
            found = true;
            break;
        }
    }
    if(!found){
        cout << "Book not found" << endl;
    }
}

void update(library book[], int count)
{
    if(count==0){
        cout<<"No books are available"<<endl;
    }
    int id;
    cout << "enter id " << endl;
    cin >> id;
    cin.ignore(); // clear input buffer
    bool found = false;
    for (int i = 0; i < count; i++)
    {
        if (book[i].bookID == id)
        {
            cout << "enter book title :" << endl;
            getline(cin, book[i].title);

            cout << "enter author name :" << endl;
            getline(cin, book[i].author);

            cout << "enter quantity :" << endl;
            cin >> book[i].quantity;
            found = true;
            break;
        }
    }
    if(found){
        cout<<"Book updated successfully"<<endl;
    }
    else{
        cout<<"Book not found"<<endl;
    }
}

void delete_book(library book[], int &count) {
    if(count == 0){
        cout<<"No books are present"<<endl;
        return;
    }

    int id;
    cout<<"enter book id ";
    cin>>id;
    bool found = false;
    for(int i=0; i<count; i++){
        if(book[i].bookID == id){
            for(int j=i; j<count-1; j++){
                book[j] = book[j+1];
            }
            count--;
            found = true;
            break;
        }
    }
    if(found){
        cout<<"Book deleted successfully"<<endl;
    }
    else{
        cout<<"Book not found"<<endl;
    }
}

int main()
{
    const int size = 100;
    library book[size];
    int count = 0;
    int choice;
    cout << " LIBRARY MANAGEMENT SYSTEM " << endl;
    do
    {
        cout << "\nMenu\n";
        cout << "1. Add new book"<<endl;
        cout << "2. Display all books"<<endl;
        cout << "3. Search books"<<endl;
        cout << "4. Update books"<<endl;
        cout << "5. Delete books"<<endl;
        cout << "6. Exit the system"<<endl;

        cin>>choice;
        switch (choice)
        {
        case 1:
            add_book(book, count);
            break;
        case 2:
            display(book, count);
            break;
        case 3:
            search(book, count);
            break;
        case 4:
            update(book, count);
            break;
        case 5:
            delete_book(book, count);
            break;
        case 6:
            cout << "Exiting the system" << endl;
            break;
        default:
            cout << "You have choose the wrong option" << endl;
            break;
        }
    } while (choice != 6);
    return 0;
}