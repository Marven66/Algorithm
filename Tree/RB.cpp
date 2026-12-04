#include <iostream>
using namespace std;

enum Color { RED, BLACK };

class Node
{
public:
    int data;
    Color color;
    Node *left;
    Node *right;
    Node *parent;

    Node(int value)
    {
        data = value;
        color = RED; // new nodes are always inserted red
        left = right = parent = nullptr;
    }
};

class RBTree
{
private:
    Node *root;

    void rotateLeft(Node *x)
    {
        Node *y = x->right;
        x->right = y->left;
        if (y->left != nullptr)
            y->left->parent = x;

        y->parent = x->parent;
        if (x->parent == nullptr)
            root = y;
        else if (x == x->parent->left)
            x->parent->left = y;
        else
            x->parent->right = y;

        y->left = x;
        x->parent = y;
    }

    void rotateRight(Node *x)
    {
        Node *y = x->left;
        x->left = y->right;
        if (y->right != nullptr)
            y->right->parent = x;

        y->parent = x->parent;
        if (x->parent == nullptr)
            root = y;
        else if (x == x->parent->right)
            x->parent->right = y;
        else
            x->parent->left = y;

        y->right = x;
        x->parent = y;
    }

    void fixInsert(Node *z)
    {
        while (z != root && z->parent->color == RED)
        {
            Node *p = z->parent;
            Node *g = p->parent; // exists: a red parent is never the root

            if (p == g->left)
            {
                Node *uncle = g->right;

                if (uncle != nullptr && uncle->color == RED)
                {
                    // Case 1: red uncle -> recolor and move up
                    p->color = BLACK;
                    uncle->color = BLACK;
                    g->color = RED;
                    z = g;
                }
                else
                {
                    // Case 2: triangle -> rotate into a line
                    if (z == p->right)
                    {
                        z = p;
                        rotateLeft(z);
                        p = z->parent;
                    }
                    // Case 3: line -> rotate grandparent and recolor
                    p->color = BLACK;
                    g->color = RED;
                    rotateRight(g);
                }
            }
            else
            {
                Node *uncle = g->left;

                if (uncle != nullptr && uncle->color == RED)
                {
                    p->color = BLACK;
                    uncle->color = BLACK;
                    g->color = RED;
                    z = g;
                }
                else
                {
                    if (z == p->left)
                    {
                        z = p;
                        rotateRight(z);
                        p = z->parent;
                    }
                    p->color = BLACK;
                    g->color = RED;
                    rotateLeft(g);
                }
            }
        }
        root->color = BLACK;
    }

    bool search(Node *node, int value)
    {
        if (node == nullptr)
            return false;

        if (node->data == value)
            return true;

        if (value < node->data)
            return search(node->left, value);

        return search(node->right, value);
    }

    void print(Node *node)
    {
        cout << node->data << (node->color == RED ? "(R) " : "(B) ");
    }

    void inorder(Node *node)
    {
        if (node == nullptr)
            return;

        inorder(node->left);
        print(node);
        inorder(node->right);
    }

    void preorder(Node *node)
    {
        if (node == nullptr)
            return;

        print(node);
        preorder(node->left);
        preorder(node->right);
    }

    void postorder(Node *node)
    {
        if (node == nullptr)
            return;

        postorder(node->left);
        postorder(node->right);
        print(node);
    }

    void destroy(Node *node)
    {
        if (node == nullptr)
            return;

        destroy(node->left);
        destroy(node->right);
        delete node;
    }

public:
    RBTree()
    {
        root = nullptr;
    }

    ~RBTree()
    {
        destroy(root);
    }

    void insert(int value)
    {
        Node *parent = nullptr;
        Node *cur = root;

        while (cur != nullptr)
        {
            parent = cur;
            if (value < cur->data)
                cur = cur->left;
            else if (value > cur->data)
                cur = cur->right;
            else
                return; // duplicates ignored
        }

        Node *z = new Node(value);
        z->parent = parent;

        if (parent == nullptr)
            root = z;
        else if (value < parent->data)
            parent->left = z;
        else
            parent->right = z;

        fixInsert(z);
    }

    bool search(int value)
    {
        return search(root, value);
    }

    void inorder()
    {
        inorder(root);
        cout << endl;
    }

    void preorder()
    {
        preorder(root);
        cout << endl;
    }

    void postorder()
    {
        postorder(root);
        cout << endl;
    }
};

int main()
{
    RBTree tree;

    tree.insert(50);
    tree.insert(30);
    tree.insert(70);
    tree.insert(20);
    tree.insert(40);
    tree.insert(60);
    tree.insert(80);
    tree.insert(10); // triggers recoloring/rotation
    tree.insert(5);

    cout << "Inorder:   ";
    tree.inorder();

    cout << "Preorder:  ";
    tree.preorder();

    cout << "Postorder: ";
    tree.postorder();

    int value = 40;

    if (tree.search(value))
        cout << value << " found\n";
    else
        cout << value << " not found\n";

    return 0;
}