#include<stdio.h>

struct node
{
    int data;
    struct node *left;
    struct node *right;
};

struct node *insert(struct node *root,int key)
{
    if(root == NULL)
    {
        struct node *n = malloc(sizeof(struct node));
        n->data = key;
        n->left = n->right = NULL;
        return n;
    }

    if (key < root->data)
    {
        root->left = insert(root->left, key);
    }
    else if(key > root-> right)
    {
        root->right = insert(root->right, key);
    }
    return root;
}

struct node *delete(struct node *root, int key)
{
    if(root == NULL)
    {   
        return root;
    }

    if(key < root->data)
    {
        root->left = delete(root->left, key);
    }
    else if(key > root->data)
    {
        root->right = delete(root->right, key);
    }
    else
    {
        if(root->left == NULL)
        {
            struct node *temp = root->right;
            free(root);
            return temp;
        }
        else if(root->right == NULL)
        {
            struct node *temp = root->left;
            free(root);
            return temp;
        }

        struct node *temp = minValueNode(root->right);
        root->data = temp->data;
        root->right = delete(root->right, temp->data);
    }
    return root;
}

