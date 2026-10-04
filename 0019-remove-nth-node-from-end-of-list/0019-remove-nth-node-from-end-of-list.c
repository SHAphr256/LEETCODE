/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* removeNthFromEnd(struct ListNode* head, int n) {
    struct ListNode *temp,*cur=NULL,*follow=head;
    temp=head;
    int count=0;
    while(temp!=NULL){
        count++;
        temp=temp->next;
    }
    if(count==n){
        temp=head;
        head=head->next;
        free(temp);
        return head;
    }
    
    cur=head;
    int node=1;
    while(node!=(count-n+1)&& cur!=NULL){
        follow=cur;
        cur=cur->next;
        node++;

    }
    follow->next=cur->next;
    free(cur);
    return head;
    
}