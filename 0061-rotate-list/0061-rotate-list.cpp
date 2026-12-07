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
    ListNode* rotateRight(ListNode* head, int k) {
        if(head == NULL)
            return head;

        int len=0;
        ListNode* tail = head;
        vector<int>list;
        while(tail!=NULL){
            len++;
            list.push_back(tail->val);
            tail=tail->next;  
        }

        k=k%len;
        if(k==0){
            return head;
        }
    
   ListNode* revList = head;
  int cnt=0;
  int i= len-k;
  int j=0;

    while(revList){
        if(cnt<k){
            revList->val = list[i];
            i++;
            cnt++;
        }
        else{
            revList->val = list[j];
            j++;
            cnt++;
        }
        revList=revList->next;
    }
    return head;
    }

};