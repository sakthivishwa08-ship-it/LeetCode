/*You are given an array of k linked-lists lists, each linked-list is sorted in ascending order.

Merge all the linked-lists into one sorted linked-list and return it.*/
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
   struct TreeNode
   {
       int val;
       TreeNode *right;
       TreeNode *left;
       TreeNode(int x):val(x),right(nullptr),left(nullptr){}
   };
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.size()==0)return NULL;
        TreeNode *root=NULL;
        for(int i=0;i<lists.size();i++)
        {
            ListNode *temp=lists[i];
            while(temp!=NULL)
            {
                root=insert(temp->val,root);
                temp=temp->next;
            }
        }
        return inorder(root);
    }
    TreeNode* insert(int x,TreeNode *root)
    {
        if(root==NULL)
        {
            root=new TreeNode(x);
            return root;
        }
        else if(root->val>=x)root->left=insert(x,root->left);
        else if(root->val<x)root->right=insert(x,root->right);
        return root;
    }
    ListNode* inorder(TreeNode *root)
    {
        ListNode *head=NULL;
        TreeNode *curr=root;
        TreeNode *s[1000];
        int top=-1;
        ListNode *temp;
        while(curr!=NULL||top!=-1)
        {
            while(curr)
            {
                s[++top]=curr;
                curr=curr->left;
            }
            curr=s[top--];
            if(head==NULL)
            {
                   head=new ListNode(curr->val);
                   temp=head;
            }
            else
            {
                temp->next=new ListNode(curr->val);
                temp=temp->next;
            }
            curr=curr->right;
        }
        return head;
    }
};
