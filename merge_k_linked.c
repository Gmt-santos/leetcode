// 23. Merge k Sorted Lists

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
int sort(int init,int end,struct ListNode ** all_nodes){
    int i,j=init;
    struct ListNode* aux;
    int pivot=all_nodes[end]->val;
    for(i=init;i<end;i++){
        if(all_nodes[i]->val<pivot){
            aux=all_nodes[j];
            all_nodes[j]=all_nodes[i];
            all_nodes[i]=aux;
            j++;
        }
    }
    aux=all_nodes[j];
    all_nodes[j]=all_nodes[end];
    all_nodes[end]=aux;
    return j;
}
void mergesort(int init,int end,struct ListNode ** all_nodes){
    if(init<end){
        int pivot=sort(init,end,all_nodes);
        mergesort(pivot+1,end,all_nodes);
        mergesort(init,pivot-1,all_nodes);
        
    }
}
struct ListNode* mergeKLists(struct ListNode** lists, int listsSize) {
    struct ListNode** all_nodes=malloc(sizeof(struct ListNode*)*10001);
    int i,actual_size=0;
    struct ListNode * ptr;
    for(i=0;i<listsSize;i++){
        ptr=lists[i];
        while(ptr!=NULL){
            all_nodes[actual_size]=ptr;
            actual_size++;
            ptr=ptr->next;
        }
    }
    mergesort(0,actual_size-1,all_nodes);
    all_nodes[actual_size]=NULL;
    for(i=0;i<actual_size;i++){
        all_nodes[i]->next=all_nodes[i+1];
    }
    return ptr;

    
}