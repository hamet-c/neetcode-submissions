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
    void reorderList(ListNode* head) {
        ListNode* curr = head;
        vector<int> re;
        while (curr != nullptr) {
            re.push_back(curr->val);
            curr = curr->next;
        }
        int n = re.size() - 1;
        int left = 1;
        int right = re.size() - 1;
        vector<int> test;
        test.push_back(re[0]);
        while (left <= right) {
            if (left == right) {
                test.push_back(re[right]);
                right--;
                left++;
                continue;
            }
            test.push_back(re[right]);
            test.push_back(re[left]);
            right--;
            left++;
        }
        ListNode* temp = new ListNode(test[0]);
        ListNode* t = temp;
        for (int i = 1; i < test.size(); i++) {
            t->next = new ListNode(test[i]);
            t = t->next;
        }
        t = temp;
        curr = head;
        while (curr != nullptr) {
            curr->val = t->val;
            curr = curr->next;
            t = t->next;
        }
    }
    void swapNodes(ListNode* l, ListNode* r) {}
};