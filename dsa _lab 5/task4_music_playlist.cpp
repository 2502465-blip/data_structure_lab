#include <iostream>
#include <string>
using namespace std;

class Node {
public:
    string songName;
    Node* next;

    Node(string song) {
        songName = song;
        next = NULL;
    }
};

class MusicPlaylist {
private:
    Node* head;
    Node* tail;

public:
    MusicPlaylist() {
        head = NULL;
        tail = NULL;
    }

    void addSong(string song) {
        Node* newNode = new Node(song);
        if (head == NULL) {
            head = tail = newNode;
            tail->next = head; // Circular connection (no NULL)
        } else {
            tail->next = newNode;
            tail = newNode;
            tail->next = head; // Last node always points to head
        }
    }

    void displayAllSongs() {
        if (head == NULL) return;
        cout << "All Songs (Once):" << endl;
        Node* temp = head;
        int index = 1;
        do {
            cout << index++ << ". " << temp->songName << endl;
            temp = temp->next;
        } while (temp != head);
    }

    void playRounds(int rounds) {
        if (head == NULL) return;
        cout << "Playing Playlist for " << rounds << " Complete Rounds:" << endl;
        Node* temp = head;
        for (int r = 1; r <= rounds; r++) {
            cout << "Round " << r << ":" << endl;
            do {
                cout << "Now Playing: " << temp->songName << endl;
                temp = temp->next;
            } while (temp != head);
        }
    }
};

int main() {
    MusicPlaylist playlist;
    playlist.addSong("Shape of You");
    playlist.addSong("Blinding Lights");
    playlist.addSong("Perfect");
    playlist.addSong("Believer");
    playlist.addSong("Counting Stars");

    cout << "=== Music Playlist ===" << endl << endl;
    playlist.displayAllSongs();
    cout << endl;
    playlist.playRounds(2);

    return 0;
}
