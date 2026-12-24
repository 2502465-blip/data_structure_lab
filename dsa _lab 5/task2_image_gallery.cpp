#include <iostream>
#include <string>
using namespace std;

class Node {
public:
    string imageName;
    Node* prev;
    Node* next;

    Node(string img) {
        imageName = img;
        prev = NULL;
        next = NULL;
    }
};

class ImageGallery {
private:
    Node* head;
    Node* tail;

public:
    ImageGallery() {
        head = NULL;
        tail = NULL;
    }

    void addImage(string img) {
        Node* newNode = new Node(img);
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
            cout << temp->imageName;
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
            cout << temp->imageName;
            if (temp->prev != NULL) {
                cout << " -> ";
            }
            temp = temp->prev;
        }
        cout << endl;
    }

    void demonstrateNavigation() {
        if (head == NULL || head->next == NULL || head->next->next == NULL) {
            return;
        }
        Node* current = head->next->next; // beach.jpg
        cout << "Navigation Demo:" << endl;
        cout << "Current: " << current->imageName << endl;
        if (current->next != NULL) {
            current = current->next;
            cout << "Next (using next): " << current->imageName << endl;
        }
        if (current->prev != NULL) {
            current = current->prev;
            cout << "Previous (using prev): " << current->imageName << endl;
        }
    }
};

int main() {
    ImageGallery gallery;
    gallery.addImage("sunset.jpg");
    gallery.addImage("mountains.png");
    gallery.addImage("beach.jpg");
    gallery.addImage("city_night.png");
    gallery.addImage("forest.jpg");

    cout << "=== Image Gallery ===" << endl << endl;
    gallery.displayForward();
    cout << endl;
    gallery.displayBackward();
    cout << endl;
    gallery.demonstrateNavigation();

    return 0;
}
