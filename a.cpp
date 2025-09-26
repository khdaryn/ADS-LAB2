#include <iostream>
using namespace std;

struct ListNode
{
    int value;
    ListNode* next;

    ListNode() {
        this->value = 0;
        this->next = nullptr;
    }

    ListNode(int number_you_entered) {
        this->value = number_you_entered;
        this->next = nullptr;
    }
};

struct LinkedList
{
    int size;
    ListNode* head;
    ListNode* tail;


    LinkedList() {
        this->size = 0;
        this->head = nullptr;
        this->tail = nullptr;
    }

    void AddNewTail(int value_of_new_node) {
        ListNode* newNode = new ListNode(value_of_new_node);
        this->size++;
        if (!this->tail) {  // Если список пуст
            this->head = newNode;
            this->tail = newNode;
        } else {
            this->tail->next = newNode;
            this->tail = newNode;
        }
    }
    int doIT(int k){
        ListNode* current_node = this->head;
        int nearest = abs(k -current_node-> value);
        int index = 0, count_nodes = 1;
        current_node = current_node->next;
        while(current_node){
            if(abs(k -current_node-> value) < nearest){
                nearest = abs(k -current_node-> value);
                index = count_nodes;
            }

            current_node = current_node->next;
            count_nodes++;
        }
        return index;
    }

};
int main()
{
    int n ,k;
    cin >> n;
    LinkedList* ll = new LinkedList();
    while(n--){
        int x;
        cin >> x;
        ll->AddNewTail(x);
    }
    cin >> k;
    int result = ll-> doIT(k);
    cout << result;
}    
    