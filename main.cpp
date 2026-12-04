#include <iostream>
#include <queue>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};

int maxDepthRecursive(Node* root) {
    if (root == NULL) {
        return 0;
    }

    int leftHeight = maxDepthRecursive(root->left);
    int rightHeight = maxDepthRecursive(root->right);

    if (leftHeight > rightHeight) {
        return 1 + leftHeight;
    } else {
        return 1 + rightHeight;
    }
}

int maxDepthIterative(Node* root) {
    if (root == NULL) {
        return 0;
    }

    queue<Node*> q;
    q.push(root);
    int depth = 0;

    while (!q.empty()) {
        int levelSize = q.size();
        for (int i = 0; i < levelSize; i++) {
            Node* current = q.front();
            q.pop();

            if (current->left != NULL) {
                q.push(current->left);
            }
            if (current->right != NULL) {
                q.push(current->right);
            }
        }

        depth++;
    }

    return depth;
}

int main() {


    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->left->left->left = new Node(6);

    cout << "Max Depth (Recursive DFS): " << maxDepthRecursive(root) << endl;
    cout << "Max Depth (Iterative BFS): " << maxDepthIterative(root) << endl;

    return 0;
}
