
#include <iostream>
#include <unordered_set>
using namespace std;

class ListNode
{
public:
    int val;
    ListNode *next;

    ListNode(int x)
    {
        val = x;
        next = NULL;
    }
};
// method1
// bool hasCycle(ListNode* head) {
//     struct ListNode *slow, *fast;
//     slow = head;
//     fast = head;
//     if (head == NULL) {
//         return false;
//     }
//     while (fast != NULL && fast->next != NULL) {
//         slow = slow->next;
//         fast = fast->next->next;
//         if (slow == fast) {
//             return true;
//         }
//     }
//     return false;
// }

// method2
bool hasCycle(ListNode *head)
{
    unordered_set<ListNode *> st;

    ListNode *temp = head;

    while (temp != NULL)
    {
        if (st.find(temp) != st.end())
        {
            return true;
        }

        st.insert(temp);
        temp = temp->next;
    }

    return false;
}

int main()
{
    // Creating linked list
    ListNode *head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next = new ListNode(3);
    head->next->next->next = new ListNode(4);

    // Creating cycle: 4 -> 2
    head->next->next->next->next = head->next;

    if (hasCycle(head))
    {
        cout << "Cycle detected";
    }
    else
    {
        cout << "No cycle detected";
    }

    return 0;
}
