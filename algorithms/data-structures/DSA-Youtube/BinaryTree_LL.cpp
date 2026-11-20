# include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

// Note: The root node is initialized with a default value of 0.
// This is a simple binary tree structure using linked lists in C++.
    
void insert(Node* root , int x) {

    Node *newNode = new Node(x);
    // Check if the root is null before inserting
    // If the root is null, we cannot insert a new node 

    Node* q = root; // Pointer to traverse the tree


    while (true)
    {
        if (x < q->data) {
            // If x is less than the current node's data, go left

            if (q->left == nullptr) {
                q->left = newNode; // Insert new node here
                return;

            } else {
                q = q->left; // Move to the left child
            }

        } 
        
        else if(x > q->data) {
            // If x is greater than or equal to the current node's data, go right
            if (q->right == nullptr) {

                q->right = newNode; // Insert new node here
                return;

            } else {

                q = q->right; // Move to the right child

            }

        }

        else {
            // If x is equal to the current node's data, do not insert duplicates
            cout << "Duplicate value " << x << " not inserted." << endl;
            return;
        }
    }

}


int main() {
        

    Node* root = new Node(-1); // Root node with default value -1

    insert(root, 5);
    insert(root, 3);
    insert(root, 7);
    insert(root, 5);




    return 0;
}


// Note: This code creates a simple binary tree using linked lists in C++.
// It initializes a few nodes and prints the root node's data.
