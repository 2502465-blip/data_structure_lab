#include <iostream>
#include <string>
using namespace std;

class Node {
public:
    string playerName;
    Node* next;

    Node(string name) {
        playerName = name;
        next = NULL;
    }
};

class GameTurns {
private:
    Node* head;
    Node* tail;

public:
    GameTurns() {
        head = NULL;
        tail = NULL;
    }

    void addPlayer(string name) {
        Node* newNode = new Node(name);
        if (head == NULL) {
            head = tail = newNode;
            tail->next = head; // Circular connection
        } else {
            tail->next = newNode;
            tail = newNode;
            tail->next = head; // Last node points back to first
        }
    }

    void displayTurnsOnce() {
        if (head == NULL) return;
        cout << "Single Round of Turns:" << endl;
        Node* temp = head;
        do {
            cout << "Turn: " << temp->playerName << endl;
            temp = temp->next;
        } while (temp != head);

        cout << endl;
        cout << "Back to first player: " << temp->playerName << endl;
    }
};

int main() {
    GameTurns game;
    game.addPlayer("Ali");
    game.addPlayer("Sara");
    game.addPlayer("Ahmed");
    game.addPlayer("Ayesha");
    game.addPlayer("Usman");

    cout << "=== Game Player Turns ===" << endl << endl;
    game.displayTurnsOnce();

    return 0;
}
