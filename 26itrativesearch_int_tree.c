#include <stdio.h>
#include <malloc.h>

struct node
{
    int data;
    struct node *left;
    struct node *right;
};

struct node *creatnode(int data)
{
    struct node *n;
    n = (struct node *)malloc(sizeof(struct node));
    n->data = data;
    n->left = NULL;
    n->right = NULL;
    return n;
}

void inorder(struct node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d\n", root->data);
        inorder(root->right);
    }
}

struct node *searchitr(struct node *root, int key)
{
    while (root != NULL)
    {
        if (root->data == key)
    {
        return root;
    }
    else if (root->data > key)
    {
        return search(root->left, key);
    }
    else
    {
        return search(root->right, key);
    }
    return NULL;
    }
    
}

int main()
{
    struct node *p = creatnode(5);
    struct node *p1 = creatnode(4);
    struct node *p2 = creatnode(7);
    struct node *p3 = creatnode(2);
    struct node *p4 = creatnode(6);

    p->left = p1;
    p->right = p2;
    p1->left = p3;
    p1->right = p4;

    struct node *n = searchitr(p , 7);
    if (n != NULL)
    {
        printf("element found %d\n", n->data);
    }
    else
    {
        printf("elemenet is not found\n");
    }
    
    
    
    return 0;
}