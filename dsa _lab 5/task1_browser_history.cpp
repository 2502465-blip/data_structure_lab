#include <iostream>
#include <string>
using namespace std;

class Node {
public:
    string url;
    Node* prev;
    Node* next;

    Node(string u) {
        url = u;
        prev = NULL;
        next = NULL;
    }
};

class BrowserHistory {
private:
    Node* head;
    Node* tail;

public:
    BrowserHistory() {
        head = NULL;
        tail = NULL;
    }

    void visitWebsite(string url) {
        Node* newNode = new Node(url);
        if (head == NULL) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
    }

    void displayForward() {
        cout << "Forward (First -> Last):" << endl;
        Node* temp = head;
        while (temp != NULL) {
            cout << temp->url;
            if (temp->next != NULL) {
                cout << " -> ";
            }
            temp = temp->next;
        }
        cout << endl;
    }

    void displayBackward() {
        cout << "Backward (Last -> First):" << endl;
        Node* temp = tail;
        while (temp != NULL) {
            cout << temp->url;
            if (temp->prev != NULL) {
                cout << " -> ";
            }
            temp = temp->prev;
        }
        cout << endl;
    }
};

int main() {
    BrowserHistory history;
    history.visitWebsite("google.com");
    history.visitWebsite("github.com");
    history.visitWebsite("stackoverflow.com");
    history.visitWebsite("youtube.com");
    history.visitWebsite("wikipedia.org");

    cout << "=== Browser History ===" << endl << endl;
    history.displayForward();
    cout << endl;
    history.displayBackward();

    return 0;
}
