#include <iostream>
#include <stack>
#include <string>
#include <cctype>
using namespace std;

struct Node {
    char value;
    Node *left, *right;
    Node(char v) {
        value = v;
        left = right = NULL;
    }
};

bool isOperator(char c) {
    return (c == '+' || c == '-' || c == '*' || c == '/' || c == '^');
}

// Build Expression Tree from Postfix
Node* buildTree(string postfix) {
    stack<Node*> st;
    for (char c : postfix) {
        if (isalnum(c)) {
            st.push(new Node(c));
        } else if (isOperator(c)) {
            Node* node = new Node(c);
            node->right = st.top(); st.pop();
            node->left = st.top(); st.pop();
            st.push(node);
        }
    }
    return st.top();
}

// Evaluate Expression Tree (assuming single-digit operands)
int eval(Node* root) {
    if (!root) return 0;
    if (!isOperator(root->value))
        return root->value - '0';

    int leftVal = eval(root->left);
    int rightVal = eval(root->right);

    switch (root->value) {
        case '+': return leftVal + rightVal;
        case '-': return leftVal - rightVal;
        case '*': return leftVal * rightVal;
        case '/': return leftVal / rightVal;
        case '^': return leftVal ^ rightVal;
    }
    return 0;
}

// Traversals
void inorder(Node* root) {
    if (root) {
        inorder(root->left);
        cout << root->value;
        inorder(root->right);
    }
}

void preorder(Node* root) {
    if (root) {
        cout << root->value;
        preorder(root->left);
        preorder(root->right);
    }
}

int main() {
    string postfix;
    cout << "Enter Postfix Expression: ";
    cin >> postfix;

    Node* root = buildTree(postfix);

    cout << "\nInfix Expression: ";
    inorder(root);
    cout << "\nPrefix Expression: ";
    preorder(root);
    cout << "\nEvaluated Result: " << eval(root) << endl;

    return 0;
}
