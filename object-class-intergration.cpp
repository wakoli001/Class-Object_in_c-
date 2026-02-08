#include <iostream>

using namespace std;

//create a class called book to map the real object into your program
class Book{
    public:
    string tittle;
    string author;
    int pages, yearOfPublishing;
};
//A program to store student details and the books borrowed from the library
int main(){
    //Define variables to hold the student details
    int age;
    char grade;
    double GPA;
    string name;
    //Write a prompt to the student to enter his or her initials
    cout << "---Professor Small Academy---\n";

    cout << "Enter Your Name : ";
    getline(cin, name);

    //below is the actualinstance of the class data type
    //Intergrate the book in class and object into our program
    Book book1;
    //try to prompt the user to give yu the input from the class -object intergration
    cout << "\n----------Library Department----------\n";

    cout << "Enter book tittle : ";
    getline(cin, book1.tittle);

    cout << "Enter The Author's Name : ";
    getline(cin, book1.author);

    cout << "Enter The number of Pages : ";
    cin >>book1.pages;

    cout << "Enter The Year Of publication : ";
    cin >>book1.yearOfPublishing;

   /* book1.tittle ="Minions Rise of The Guru";
    book1.author ="Professor Small";
    book1.pages =450;
    book1.yearOfPublishing=2005;*/

      cout << "Enter your age : ";
    cin >>age;

    cout << "Enter Your previous grade : ";
    cin >>grade;

    cout << "Enter your final GPA : ";
    cin >> GPA;

    //now write a bloc of code to print out the information obtained from the student
    cout << "\n____________________________________STUDENT DETAILS_______________________";
    cout << "\n             Name : " <<name;
    cout << "\n             Age : " <<age;
    cout << "\n             Grade : " <<grade;
    cout << "\n             GPA : " <<GPA;
    cout << "\n---o--o---o---o---o---o---o---o--o---o---o---o---o--o--o---o---o---o-o-o\n";
    //Now print the object to class blueprint
    cout <<"            Book tittle : "<< book1.tittle<<endl;
    cout <<"            Book Author : "<<book1.author<<endl;
    cout <<"            Number of Pages : "<<book1.pages<<endl;
    cout <<"            Year Of Publishing : "<<book1.yearOfPublishing<<endl;
    cout << "\n---------------------------------------------------------------------\n";

    return 0;
 }
