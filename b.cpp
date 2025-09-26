#include <iostream>
#include <string>
using namespace std;

struct ListNode
{
    string value;
    ListNode* next;

    ListNode(){
        this->value = "Daryn";
        this->next = nullptr;
    }

    ListNode(string input_string){
        this->value = input_string;
        this->next = nullptr;
    }
};

struct LinkedList
{
    int size;
    ListNode* head;
    ListNode* tail;

    LinkedList()
    {
        this->size = 0;
        this->head = nullptr;
        this->tail = nullptr;
    }

    void AddNewTail(string value)
    {
        ListNode* new_node = new ListNode(value);
        this->size++;
        if(!this->tail){
            this->head = new_node;
            this->tail = new_node;
        } else {
            this->tail->next = new_node;
            this->tail = new_node;
        }
    }

    void solve(int k)
    {
        if (!this->head) return;
        this->tail->next = this->head; // уакытша узел

        ListNode* temp = nullptr;
        for (int i = 0; i < k; i++) {
            temp = this->head;
            this->head = this->head->next;
        }

        temp->next = nullptr; // кольцоны бузамн
        this->tail = temp;    // жана хвостик
    }

    void print_list()
    {
        ListNode* current_node = head;
        while (current_node) {
            cout << current_node->value << " ";
            current_node = current_node->next;
        }
    }
};

int main()
{
    LinkedList* ll = new LinkedList();
    int n, k;
    cin >> n >> k;
    for (int i = 0; i < n; i++) {
        string current_word;
        cin >> current_word;
        ll->AddNewTail(current_word);
    }
    ll->solve(k);
    ll->print_list();
}
