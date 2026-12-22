// Ex 21. Merge Two Sorted Lists
#include <stdlib.h>
struct ListNode {
    int val;
    struct ListNode *next;
};
struct ListNode* mergeTwoLists(struct ListNode* list1, struct ListNode* list2) {
    struct ListNode *list1_ptr,*list2_ptr,*actual_ptr=NULL,*head=NULL;
    list1_ptr=list1;
    list2_ptr=list2;
    
    while(list1_ptr!=NULL && list2_ptr!=NULL){
        if(list1_ptr->val>list2_ptr->val){
            if(actual_ptr==NULL){
                head=list2_ptr;
                actual_ptr=list2_ptr;
                list2_ptr=list2_ptr->next;
                actual_ptr->next=NULL;
            }else{
                actual_ptr->next=list2_ptr;
                list2_ptr=list2_ptr->next;
                actual_ptr=actual_ptr->next;
                actual_ptr->next=NULL;
            }
        }else{
            if(actual_ptr==NULL){
                head=list1_ptr;
                actual_ptr=list1_ptr;
                list1_ptr=list1_ptr->next;
                actual_ptr->next=NULL;
            }else{
                actual_ptr->next=list1_ptr;
                list1_ptr=list1_ptr->next;
                actual_ptr=actual_ptr->next;
                actual_ptr->next=NULL;
            }
        }
    }
    while(list1_ptr!=NULL){
        if(actual_ptr==NULL){
            head=list1_ptr;
            actual_ptr=list1_ptr;
            list1_ptr=list1_ptr->next;
            actual_ptr->next=NULL;
        }else{
            actual_ptr->next=list1_ptr;
            list1_ptr=list1_ptr->next;
            actual_ptr=actual_ptr->next;
            actual_ptr->next=NULL;
        }
        
    }
    while(list2_ptr!=NULL){
        if(actual_ptr==NULL){
            head=list2_ptr;
            actual_ptr=list2_ptr;
            list2_ptr=list2_ptr->next;
            actual_ptr->next=NULL;
        }else{  
            actual_ptr->next=list2_ptr;
            list2_ptr=list2_ptr->next;
            actual_ptr=actual_ptr->next;
            actual_ptr->next=NULL;
            
        }
       
    }
    return head;
}