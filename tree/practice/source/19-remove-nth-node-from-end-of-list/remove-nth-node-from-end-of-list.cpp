
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(n<=0||n>count(head)){
            return head;
        }
        if(n==count(head)){
            // ListNode* removed=head;
            // head=head->next;
            ListNode* newhead = head->next;
            head->next=NULL;
            return newhead;
            // delete removed;
            // return head;
        }
        int i=0;
        ListNode* temp=head;
        while(i<count(head)-n-1){
            temp=temp->next;
            i++;
        }
             ListNode* removed = temp->next;
        temp->next = removed->next;
        delete removed;

        return head;
    }
    int count(ListNode* head){
        int n=0;
        while(head!=NULL){
            n++;
            head=head->next;
        }
        return n;
    }
};