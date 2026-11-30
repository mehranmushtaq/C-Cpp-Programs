#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int val) : data(val), next(nullptr) {}
};

class LinkedList {
private:
    Node* head;

   
    Node* reverseList(Node* startNode) {
        Node* prev = nullptr;
        Node* curr = startNode;
        while (curr != nullptr) {
            Node* nextTemp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextTemp;
        }
        return prev;
    }

public:
    LinkedList() : head(nullptr) {}

   
    ~LinkedList() {
        Node* curr = head;
        while (curr != nullptr) {
            Node* nextNode = curr->next;
            delete curr;
            curr = nextNode;
        }
    }


    void append(int val) {
        Node* newNode = new Node(val);
        if (head == nullptr) {
            head = newNode;
            return;
        }
        Node* temp = head;
        while (temp->next != nullptr) {
            temp = temp->next;
        }
        temp->next = newNode;
    }

   
    bool isPalindrome() {
        if (head == nullptr || head->next == nullptr) {
            return true;
        }

       
        Node* slow = head;
        Node* fast = head;
        while (fast->next != nullptr && fast->next->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }


        Node* secondHalfHead = reverseList(slow->next);

        
        Node* p1 = head;
        Node* p2 = secondHalfHead;
        bool result = true;
        while (p2 != nullptr) {
            if (p1->data != p2->data) {
                result = false;
                break;
            }
            p1 = p1->next;
            p2 = p2->next;
        }

        
        slow->next = reverseList(secondHalfHead);

        return result;
    }

    void display() const {
        Node* temp = head;
        while (temp != nullptr) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "nullptr" << endl;
    }
};

int main() {
    LinkedList list1;
    list1.append(1);
    list1.append(2);
    list1.append(3);
    list1.append(2);
    list1.append(1);

    list1.display();
    cout << "Is Palindrome? " << (list1.isPalindrome() ? "Yes" : "No") << endl;

    LinkedList list2;
    list2.append(1);
    list2.append(2);
    list2.append(3);

    list2.display();
    cout << "Is Palindrome? " << (list2.isPalindrome() ? "Yes" : "No") << endl;

    return 0;
}
