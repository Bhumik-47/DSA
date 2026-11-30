/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode*getk(ListNode*t,int k){
        k-=1;
        while(t&&k){t=t->next; k--;}
    return t;
    }
    ListNode* reverse(ListNode*t){
        ListNode*prev=NULL;
        ListNode*curr=t;
        while(curr){
            ListNode*nxt=curr->next;
            curr->next=prev;
            prev=curr;
            curr=nxt;
        }
        return prev;
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode*temp=head; ListNode*prevpointer=NULL;
        while(temp){
            ListNode*kth=getk(temp,k);
            if(kth==NULL){
                if(prevpointer){
                    prevpointer->next=temp;
                }
                break;
            }
            ListNode*nextp=kth->next;
            kth->next=NULL;
            reverse(temp);
            if(temp==head){
                head=kth;
            }
            else{
                prevpointer->next=kth;
            }
            prevpointer=temp;
            temp=nextp;
        }
        return head;
    }
};