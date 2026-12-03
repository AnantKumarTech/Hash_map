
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
//     method 1
//     ListNode *detectCycle(ListNode *head) {
//         ListNode *slow,*fast;
//     slow=head;
//     fast=head;
//     if(head==NULL){
//         return NULL;
//     }
//     if(head->next==NULL){
//         return NULL;
//     }
//     while(fast!=NULL&&fast->next!=NULL){
//         slow=slow->next;
//         fast=fast->next->next;
//         if(slow==fast){
//          break;
//         }
//     }
//    if(slow!=fast){
//     return NULL;
//    }
//    ListNode *temp=head;;
//      while(temp!=slow){
//        temp=temp->next;
//        slow=slow->next;
//     }
//     return slow;
//     }

// method2
ListNode *detectCycle(ListNode *head)
{
    unordered_set<ListNode *> st;

    ListNode *temp = head;

    while (temp != NULL)
    {
        if (st.find(temp) != st.end())
        {
            return temp;
        }

        st.insert(temp);
        temp = temp->next;
    }
    return NULL;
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

    return 0;
}
