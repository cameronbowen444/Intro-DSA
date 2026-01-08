
#include <iostream>
using namespace std;

template <typename Type>
struct Node {
    Type data;
    Node<Type> *left;
    Node<Type> *right;
};

template <class Type>
class BinaryTree{
private:
    Node<Type> *root;
    void copyTree(Node<Type>* &copiedTreeRoot, Node<Type>* otherTreeRoot);
    void destroy(Node<Type>* &p) const;
    void inorder(Node<Type> *p) const;
    void preorder(Node<Type> *p) const;
    void postorder(Node<Type> *p) const;
    int height(Node<Type> *p) const;
    int max(int x, int y) const;
    int nodeCount(Node<Type> *p) const;
    int leavesCount(Node<Type> *p) const;
    void deleteFromTree(Node<Type>* &p);
public:
    BinaryTree();
    BinaryTree(const BinaryTree<Type>& otherTree);
    ~BinaryTree();
    const BinaryTree<Type>& operator=(const BinaryTree<Type>& otherTree);
    bool isEmpty() const;
    void inorderTraversal() const;
    void preorderTraversal() const;
    void postorderTraversal() const;
    int treeHeight() const;
    int treeNodeCount() const;
    int treeLeavesCount() const;
    void destroyTree();
    bool search(const Type& searchItem);
    void insert(const Type& insertItem);
    void deleteNode(const Type& deleteItem);
};

template <class Type>
BinaryTree<Type>::BinaryTree(){
    root = nullptr;
}

template <class Type>
BinaryTree<Type>::BinaryTree(const BinaryTree<Type>& otherTree){
    if (otherTree.root == nullptr){
        root = nullptr;
    } else {
        copyTree(root, otherTree.root);
    }
}

template <class Type>
BinaryTree<Type>::~BinaryTree(){
    destroy(root);
}

template <class Type>
const BinaryTree<Type>& BinaryTree<Type>::operator=(const BinaryTree<Type>& otherTree){
    if (this != &otherTree){
        if (root != nullptr){
            destroyTree();
        }
        if (otherTree.root == nullptr){
            root = nullptr;
        } else {
            copyTree(root, otherTree.root);
        }
    } else {
        root = nullptr;
    }
    return *this;
}

template <class Type>
void BinaryTree<Type>::copyTree(Node<Type>* &copiedTreeRoot, Node<Type>* otherTreeRoot){
    if (otherTreeRoot == nullptr){
        copiedTreeRoot = nullptr;
    } else {
        copiedTreeRoot = new Node<Type>;
        copiedTreeRoot->data = otherTreeRoot->data;
        copyTree(copiedTreeRoot->left, otherTreeRoot->left);
        copyTree(copiedTreeRoot->right, otherTreeRoot->right);
    }
}
template <class Type>
bool BinaryTree<Type>::isEmpty() const{
    return (root == nullptr);
}

template <class Type>
void BinaryTree<Type>::inorderTraversal() const{
    inorder(root);
}

template <class Type>
void BinaryTree<Type>::preorderTraversal() const{
    preorder(root);
}

template <class Type>
void BinaryTree<Type>::postorderTraversal() const{
    postorder(root);
}

template <class Type>
int BinaryTree<Type>::treeHeight() const{
    return height(root);
}

template <class Type>
int BinaryTree<Type>::treeNodeCount() const{
    return nodeCount(root);
}
template <class Type>
int BinaryTree<Type>::treeLeavesCount() const{
    return treeLeavesCount(root);
}

template <class Type>
void BinaryTree<Type>::inorder(Node<Type> *p) const{
    if (p != nullptr){
        inorder(p->left);
        cout << p->data << " ";
        inorder(p->right);
    }
}

template <class Type>
void BinaryTree<Type>::preorder(Node<Type> *p) const{
    if (p != nullptr){
        cout << p->data << " ";
        preorder(p->left);
        preorder(p->right);
    }
}

template <class Type>
void BinaryTree<Type>::postorder(Node<Type> *p) const{
    if (p != nullptr){
        postorder(p->left);
        postorder(p->right);
        cout << p->data << " ";
    }
}

template <class Type>
void BinaryTree<Type>::destroy(Node<Type>* &p) const{
    if (p != nullptr){
        destroy(p->left);
        destroy(p->right);
        delete p;
    }
}

template <class Type>
int BinaryTree<Type>::height(Node<Type> *p) const{
    if (p == nullptr){
        return 0;
    } else {
        return 1 + max(height(p->left), height(p->right));
    }
}

template <class Type>
int BinaryTree<Type>::max(int x, int y) const {
    if (x >= y){
        return x;
    } else {
        return y;
    }
}

template <class Type>
int BinaryTree<Type>::nodeCount(Node<Type> *p) const{
    if (p == nullptr){
        return 0;
    } else {
        return 1 + nodeCount(p->left) + nodeCount(p->right);
    }
}

template <class Type>
int BinaryTree<Type>::leavesCount(Node<Type> *p) const{
    if (p == nullptr){
        return 0;
    } else {
        leavesCount(p->left);
        leavesCount(p->right);
        if (p->left == nullptr && p->right == nullptr){
            return 1;
        }
        return leavesCount(p->left) + leavesCount(p->right);
    }
}

template <class Type>
void BinaryTree<Type>::insert(const Type& insertItem){
    Node<Type> *current;
    Node<Type> *prev;
    
    Node<Type> *newNode;
    newNode = new Node<Type>;
    newNode->data = insertItem;
    newNode->left = nullptr;
    newNode->right = nullptr;

    if (root == nullptr){
        root = newNode;
    } else {
        current = root;
        
        while (current != nullptr){
            prev = current;
            if (current->data == insertItem){
                cout << "Item Already in the Tree" << endl;
                return;
            } else if (current->data > insertItem){
                current = current->left;
            } else {
                current = current->right;
            }
        }
        if (prev->data > insertItem) {
            prev->left = newNode;
        } else {
            prev->right = newNode;
        }
    }
    
}

template <class Type>
bool BinaryTree<Type>::search(const Type& searchItem){
    bool found = false;
    
    if (root == nullptr){
        return false;
    } else {
        Node<Type> *current;
        current = root;
        while (current != nullptr && !found){
            if (current->data == searchItem){
                found = true;
            } else if (current->data > searchItem){
                current = current->left;
            } else if (current->data < searchItem) {
                current = current->right;
            } else {
                return false;
            }
        }
    }
    return found;
}

template <class Type>
void BinaryTree<Type>::deleteNode(const Type& deleteItem){
    Node<Type> *current; //pointer to traverse the tree
    Node<Type> *trailCurrent; //pointer behind current
    bool found = false;

    if (root == nullptr)
        cout << "Cannot delete from an empty tree."
             << endl;
    else
    {
        current = root;
        trailCurrent = root;

        while (current != nullptr && !found)
        {
            if (current->data == deleteItem)
                found = true;
            else
            {
                trailCurrent = current;

                if (current->data > deleteItem)
                    current = current->left;
                else
                    current = current->right;
            }
        }//end while

        if (current == nullptr)
            cout << "The item to be deleted is not in the tree."
                 << endl;
        else if (found)
        {
            if (current == root)
                deleteFromTree(root);
            else if (trailCurrent->data > deleteItem)
                deleteFromTree(trailCurrent->left);
            else
                deleteFromTree(trailCurrent->right);
        }
        else
            cout << "The item to be deleted is not in the tree."
                 << endl;
    }
    
}

template <class Type>
void BinaryTree<Type>::deleteFromTree(Node<Type>* &p){
    Node<Type> *current; //pointer to traverse the tree
    Node<Type> *trailCurrent;  //pointer behind current
    Node<Type> *temp;
    
    if (p == nullptr)
        cout << "Error: The node to be deleted does not exist."
             << endl;
    else if (p->left == nullptr && p->right == nullptr)
    {
        temp = p;
        p = nullptr;
        delete temp;
    }
    else if (p->left == nullptr)
    {
        temp = p;
        p = temp->right;
        delete temp;
    }
    else if (p->right == nullptr)
    {
        temp = p;
        p = temp->left;
        delete temp;
    }
    else
    {
        current = p->left;
        trailCurrent = nullptr;

        while (current->right != nullptr)
        {
            trailCurrent = current;
            current = current->right;
        }//end while

        p->data = current->data;

        if (trailCurrent == nullptr) //current did not move;
                               //current == p->lLink; adjust p
            p->left = current->left;
        else
            trailCurrent->right = current->left;
 
        delete current;
    }//end else
}

int main() {
    BinaryTree<int> tree;
    tree.insert(50);
    tree.insert(25);
    tree.insert(75);
    tree.insert(30);
    tree.insert(40);
    tree.postorderTraversal();
    cout << endl;
    tree.deleteNode(30);
    tree.postorderTraversal();
    cout << endl;
    return 0;
}
