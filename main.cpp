#include <iostream>
#include <string>
using namespace std;

struct User {
    string id, password, name, e; // e = email
    string degree;
    string skill;
};

struct Question {
    string id;        // who asked
    string question;
    string answer;    // answer to the question
};

struct Feedback {
    string from, to, comment;
};

// Arrays and counters
User users[100];
Question questions[100];
Feedback feedbacks[100];
int userCount = 0;
int questionCount = 0;
int feedbackCount = 0;

string currentUser;

// Register
void registerUser() {
    if (userCount >= 100) {
        cout << "User limit reached!\n";
        return;
    }

    User u;
    cout << "Campus ID: ";
    cin >> u.id;
    cout << "Email: ";
    cin >> u.e;
    cout << "Password: ";
    cin >> u.password;

    cin.ignore(); // clear newline
    cout << "Name: ";
    getline(cin, u.name);
    cout << "Degree: ";
    getline(cin, u.degree);
    cout << "Skill: ";
    getline(cin, u.skill);

    users[userCount++] = u;
    cout << "Registered!\n";
}

// Login
bool login() {
    string u, p;
    cout << "Campus ID: ";
    cin >> u;
    cout << "Password: ";
    cin >> p;

    for (int i = 0; i < userCount; i++) {
        if (users[i].id == u && users[i].password == p) {
            currentUser = u;
            cout << "Logged in as " << currentUser << "\n";
            return true;
        }
    }

    cout << "Wrong Campus ID or password.\n";
    return false;
}

// Update Profile
void updateProfile() {
    for (int i = 0; i < userCount; i++) {
        if (users[i].id == currentUser) {
            cin.ignore();
            cout << "New Name: ";
            getline(cin, users[i].name);
            cout << "New Email: ";
            getline(cin, users[i].e);
            cout << "New Degree: ";
            getline(cin, users[i].degree);
            cout << "New Skill: ";
            getline(cin, users[i].skill);

            cout << "Profile updated!\n";
        }
    }
}

// Q&A System
void qaSystem() {
    int choice;
    do {
        cout << "\n--- Q&A System ---\n";
        cout << "1. Post a Question\n";
        cout << "2. View & Answer Questions\n";
        cout << "3. Back to Menu\n";
        cout << "Choose: ";
        cin >> choice;

        if (choice == 1) {
            if (questionCount >= 100) {
                cout << "Question limit reached!\n";
                return;
            }
            cin.ignore();
            Question q;
            q.id = currentUser;
            cout << "Enter your question: ";
            getline(cin, q.question);
            q.answer = "";
            questions[questionCount++] = q;
            cout << "Question posted!\n";

        } else if (choice == 2) {
            if (questionCount == 0) {
                cout << "No questions available.\n";
                continue;
            }

            for (int i = 0; i < questionCount; i++) {
                cout << "\nQ" << i + 1 << " by " << questions[i].id << ":\n";
                cout << questions[i].question << "\n";

                if (questions[i].answer != "") {
                    cout << "Answer: " << questions[i].answer << "\n";
                } else if (questions[i].id != currentUser) {
                    cout << "No answer yet.\n";
                    cout << "Do you want to answer this? (y/n): ";
                    char ans;
                    cin >> ans;
                    if (ans == 'y' || ans == 'Y') {
                        cin.ignore();
                        cout << "Enter your answer: ";
                        getline(cin, questions[i].answer);
                        cout << "Answer submitted!\n";
                    }
                } else {
                    cout << "You asked this. Waiting for answers.\n";
                }
            }
        }

    } while (choice != 3);
}

// Give Feedback
void giveFeedback() {
    if (feedbackCount >= 100) {
        cout << "Feedback limit reached!\n";
        return;
    }

    Feedback f;
    f.from = currentUser;
    cout << "To (username): ";
    cin >> f.to;
    cout << "Comment: ";
    cin.ignore();
    getline(cin, f.comment);

    feedbacks[feedbackCount++] = f;
    cout << "Feedback given!\n";
}

// Logged-in Menu
void userMenu() {
    int choice;
    do {
        cout << "\n1.Update Profile 2.Q&A System 3.Feedback 4.Logout\nChoose: ";
        cin >> choice;

        if (choice == 1)
            updateProfile();
        else if (choice == 2)
            qaSystem();
        else if (choice == 3)
            giveFeedback();

    } while (choice != 4);
}

// Main Menu
int main() {
    int cn;
    cout << "---------------------" << endl;
    cout << "*********************" << endl;
    cout << "Welcome to skill Link" << endl;
    cout << "*********************" << endl;
    cout << "---------------------" << "\n\n";

    cout << "Project Title: Skill Link" << endl;
    cout << "Purpose: Share student skills" << endl;

    cout << "Developers: " << endl;
    string n[4] = {"ITBDS-2516-0007 UMESH ALEXANDAR","ITBDS-2516-0011 PRAMOD KARUNATHILAKA","ITBDS-2516-0018 NIWAN KALUARACHCHI","ITBDS-2516-0024 YESHAN DEVINDA"};

    for (int i=0;i<4;i++){
        cout << "\t\t" << n[i] << "\n";
    }

    cout << "Components:" <<endl;
    string c[4] = {"Account Management","Profile management system","Q&A System","Rating & Feedback System"};

    for (int i=0;i<4;i++){
        cout <<"\t\t" << (i+1) <<"." << c[i] << "\n";
    }

    cout << "Please enter component number you wish to learn more: ";
    cin >> cn;
    cout << "\n";

    switch (cn){

    case 1:{
        cout << "Additional Details about the component 1" << endl;
        cout << "Component: Account Management" << endl;
        cout << "Developer: YESHAN DEVINDA" << endl;
        cout << "Tasks: " << endl;

        string t[3] = {"Purpose: Allow students to register and securely access their profiles.","Features: Login using Campus ID and password","Registration with fields: Campus ID, Name, Password, Email."};
        for (int i=0;i<3;i++){
            cout << "\t\t" << t[i] << "\n";
        }}
        break;

    case 2:{
        cout << "Additional Details about the component 2" << endl;
        cout << "Component: Profile management system" << endl;
        cout << "Developer: PRAMOD KARUNATHILAKA" << endl;
        cout << "Tasks: " << endl;

        string t[3] = {"Purpose: Let users manage and update their information.","Features: Update Name, Profile Picture, Faculty, Degree, Skills, Email, etc.","Challenges & Fixes: e.g., handling image upload, real-time updates."};
        for (int i=0;i<3;i++){
            cout << "\t\t" << t[i] << "\n";
        }}
        break;

    case 3:{
        cout << "Additional Details about the component 3" << endl;
        cout << "Component: Q&A System" << endl;
        cout << "Developer: UMESH ALEXANDAR" << endl;
        cout << "Tasks: " << endl;

        string t[4] = {"Purpose: Users can post questions and get help from peers.","Features: Post questions.","Answer others' questions.","Like or report answers."};
        for (int i=0;i<4;i++){
            cout << "\t\t" << t[i] << "\n";
        }}
        break;

    case 4:{
        cout << "Additional Details about the component 4" << endl;
        cout << "Component: Ratings & Feedback" << endl;
        cout << "Developer: NIWAN KALUARACHCHI" << endl;
        cout << "Tasks: " << endl;

        string t[3] = {"Purpose: Encourage participation and highlight helpful students.","Features: Users can rate each other after a skill exchange.","Feedback messages."};
        for (int i=0;i<3;i++){
            cout << "\t\t" << t[i] << "\n";
        }}
        break;
    }



    int choice;
    do {
        cout << "\n== Student System ==\n1.Register 2.Login 3.Exit\nChoose: ";
        cin >> choice;

        if (choice == 1)
            registerUser();
        else if (choice == 2 && login())
            userMenu();

    } while (choice != 3);

    cout << "Bye!\n";
    return 0;
}
