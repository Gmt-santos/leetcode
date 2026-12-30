//61. Rotate List
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* rot(struct ListNode * head){
    struct ListNode * ptr,*prox;
    ptr=head;
    prox=ptr->next;
    while(prox->next!=NULL){
        ptr=prox;
        prox=prox->next;
    }
    prox->next=head;
    ptr->next=NULL;

    return prox;
}
struct ListNode* rotateRight(struct ListNode* head, int k) {
    int list_size=0;
    int needed_rots;
    struct ListNode * ptr=head;
    while(ptr!=NULL){
        list_size++;
        ptr=ptr->next;
    }
    if(list_size<=1){
        return head;
    }
    needed_rots=k%list_size;
    for(register int i=0;i<needed_rots;i++){
        head=rot(head);
    }
    return head;
}