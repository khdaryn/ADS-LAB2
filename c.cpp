#include <iostream>
using namespace std;

struct ListNode
{
    int value;
    ListNode* next;

    ListNode(){
        this->value = 0;
        this->next = nullptr;
    }

    ListNode(int value){
        this->value = value;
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
    void AddNewTail(int value) {
        ListNode* n1= new ListNode(value);
        this->size++;
        if (!this->tail) {  // Если список пуст
            this->head = n1;
            this->tail = n1;
        } else {
            this->tail->next = n1;
            this->tail = n1;
        }
    }
    void solve()
    {
        ListNode* current_node = head;
        int counter = 0;
        while(current_node){
            if(counter %2 == 0){
                cout << current_node->value << " ";
            }
            counter++;
            current_node = current_node->next;
        }
        
    }    
};



int main()
{
    LinkedList* ll = new LinkedList;
    int n;
    cin >> n;
    for(int i = 0; i < n; i++){
        int x;
        cin >> x;
        ll->AddNewTail(x);
    }
    ll->solve();
}