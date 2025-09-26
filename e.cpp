#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

struct Node {
    string value;
    Node* next;
    Node(string name) : value(name), next(nullptr) {}
};

struct LinkedList {
    int size;
    Node* head;
    Node* tail;

    LinkedList() {
        size = 0;
        head = nullptr;
        tail = nullptr;
    }

    void pushBack(string name) {
        if (!head) {
            head = new Node(name);
            tail = head;
            size++;
            return;
        }
        if (tail->value != name) {
            Node* node = new Node(name);
            tail->next = node;
            tail = node;
            size++;
        }
    }

    vector<string> toVectorReverse() {
        vector<string> result;
        Node* curr = head;
        while (curr) {
            result.push_back(curr->value);
            curr = curr->next;
        }

        reverse(result.begin(), result.end());
        return result;
    }
};

int main() {
    int n;
    cin >> n;
    LinkedList ll;

    for (int i = 0; i < n; i++) {
        string name;
        cin >> name;
        ll.pushBack(name);
    }

    vector<string> students = ll.toVectorReverse();

    cout << "All in all: " << students.size() << "\n";
    cout << "Students:\n";
    for (auto &s : students)
        cout << s << "\n";

    return 0;
}
