#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct ListNode {
    int value;
    int mode;
    ListNode* next;

    ListNode() {
        value = 0;
        mode = 1;
        next = nullptr;
    }
    ListNode(int value) {
        this->value = value;
        this->mode = 1;
        this->next = nullptr;
    }
};

struct LinkedList {
    int size;
    ListNode* head;
    ListNode* tail;

    LinkedList() {
        size = 0;
        head = nullptr;
        tail = nullptr;
    }

    void AddNewTail(int inserted_value) {
        if (!head) {
            head = new ListNode(inserted_value);
            tail = head;
            size++;
            return;
        }


        ListNode* curr = head;
        while (curr) {
            if (curr->value == inserted_value) {
                curr->mode++;
                return;
            }
            curr = curr->next;
        }

        ListNode* newNode = new ListNode(inserted_value);
        tail->next = newNode;
        tail = newNode;
        size++;
    }

    int getMaxMode() {
        int maxMode = 0;
        ListNode* curr = head;
        while (curr) {
            if (curr->mode > maxMode)
                maxMode = curr->mode;
            curr = curr->next;
        }
        return maxMode;
    }

    void getResult() {
        int maxMode = getMaxMode();
        vector<int> result;
        ListNode* curr = head;
        while (curr) {
            if (curr->mode == maxMode)
                result.push_back(curr->value);
            curr = curr->next;
        }
        sort(result.begin(), result.end());
        reverse(result.begin(), result.end());

        for (size_t i = 0; i < result.size(); i++) {
            cout << result[i];
            if (i + 1 < result.size()) cout << " "; 
        }
    }
};

int main() {
    int n;
    cin >> n;
    LinkedList ll;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        ll.AddNewTail(x);
    }
    ll.getResult();
    return 0;
}
