#include<bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};

ListNode* createList(const vector<int>& arr) {
    if (arr.empty()) return NULL;
    ListNode* head = new ListNode(arr[0]);
    ListNode* curr = head;
    for (size_t i = 1; i < arr.size(); ++i) {
        curr->next = new ListNode(arr[i]);
        curr = curr->next;
    }
    return head;
}

void printList(ListNode* head) {
    ListNode* curr = head;
    while (curr != NULL) {
        cout << curr->val;
        if (curr->next != NULL) cout << " -> ";
        curr = curr->next;
    }
    cout << " -> NULL" << endl;
}

ListNode *reverseK(ListNode*head,int k){
    if(!head || k==0) return head;
    ListNode*dummy=new ListNode(-1);
    ListNode*temp=dummy;
    ListNode*curr=head;
    while(curr){
        ListNode*prev=NULL;
        int cnt=0;
        while(curr && cnt<k){
            ListNode*n=curr->next;
            curr->next=prev;
            prev=curr;
            curr=n;
            cnt++;
        }
        temp->next=prev;
        while(temp->next) temp=temp->next;
    }
    return dummy->next;
}

int main(){
    vector<int> values = {1, 2, 3, 4, 5,6,7};
    ListNode* head = createList(values);
    int k=3;
    head=reverseK(head,k);
    printList(head);
}