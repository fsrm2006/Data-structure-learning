#include<iostream>
#include<stack>
using namespace std;
template<typename Element>
class BinaryTree;

template<typename Element>
class TreeNode {
private:
	Element data;
public:
	TreeNode* left;
	TreeNode* right;
	TreeNode(Element val) {
		data = val;
		left = right = NULL;
	}
	void linkTreeNode(BinaryTree<Element>* Tree,TreeNode* left, TreeNode* right) {
		if (left)Tree->num++;
		if (right)Tree->num++;
		this->left = left;
		this->right = right;
	}
	Element getData() {
		return data;
	}
};

template<typename Element>
class BinaryTree {
friend class TreeNode<Element>;
private:
	long long num;
public:
	TreeNode<Element>* root;
	BinaryTree(TreeNode<Element>* Node) {
		root = Node;
		if (Node)
			num = 1;
		else
			num = 0;
	}
	void showTreePreorder() {
		cout << "The BinaryTree has " << num << " elements!" << endl;
		if (root) {
			preorder(root);
		}
		cout << endl;
	}
	void showTreeInorder() {
		cout << "The BinaryTree has " << num << " elements!" << endl;
		if (root) {
			inorder(root);
		}
		cout << endl;
	}
	void showTreePostorder() {
		cout << "The BinaryTree has " << num << " elements!" << endl;
		if (root) {
			postorder(root);
		}
		cout << endl;
	}
	void showTreeLevelorder() {
		cout << "The BinaryTree has " << num << " elements!" << endl;
		if (root) {
			levelorder(root);
		}
	}
	void showTreePreorderNoRecursion() {
		if (root) {
			cout << "Pre NoRec: ";
			stack<TreeNode<Element> *> s;
			s.push(root);
			while (!s.empty()) {
				TreeNode<Element> * temp = s.top();
				s.pop();
				cout << temp->getData() << ' ';
				if (temp->right) s.push(temp->right);
				if (temp->left) s.push(temp->left);

			}
			cout << endl;
		}
	}
	void showTreeInorderNoRecursion() {
		if (root) {
			cout << "InOrder NoRec: ";
			stack<TreeNode<Element> *> s;
			TreeNode<Element> * node = root;
			while (!s.empty() || node) {
				//两种写法都可以
				//if (node) {
				//	s.push(node);
				//	node = node->left;
				//}
				//else {
				//	node = s.top();
				//	s.pop();
				//	cout << node->getData() << ' ';
				//	node = node->right;
				//}
				
				//一直往左走入栈，直到走到头出栈输出，向右走
				while (node) {
					s.push(node);
					node = node->left;
				}
				node = s.top();
				s.pop();
				cout << node->getData() << ' ';
				node = node->right;
			}
			cout << endl;
		}
	}
	void showTreePostorderNoRecursion() {
		if (root){
			cout << "Post NoRec: ";
			stack<TreeNode<Element> *> s, printstack;
			s.push(root);
			while (!s.empty()) {
				TreeNode<Element> * temp = s.top();
				s.pop();
				printstack.push(temp);
				if (temp->left) s.push(temp->left);
				if (temp->right) s.push(temp->right);
			}
			while (!printstack.empty()) {
				cout << printstack.top()->getData() << ' ';
				printstack.pop();
			}
		}
		
	}
	long long countNum() {
		return num;
	}

};

template<typename Element>
void preorder(TreeNode<Element>* Node) {
	if (Node) {
		cout << Node->getData() << ' ';
		preorder(Node->left);
		preorder(Node->right);
	}
	else 
		return;
}
template<typename Element>
void inorder(TreeNode<Element>* Node) {
	if (Node) {
		inorder(Node->left);
		cout << Node->getData() << ' ';
		inorder(Node->right);
	}
	else
		return;
}
template<typename Element>
void postorder(TreeNode<Element>* Node) {
	if (Node) {
		postorder(Node->left);
		postorder(Node->right);
		cout << Node->getData() << ' ';
	}
	else
		return;
}
#define Q_SIZE 100
template<typename Element>
void levelorder(TreeNode<Element>* Node) {
	if (Node) {
		//这里使用了自己写的队列
		TreeNode<Element>* que[Q_SIZE];
		int front = 0, rear = 0;
			
		//初始化队列
		que[rear] = Node;
		rear = (rear + 1) % Q_SIZE;

		//开始搜索
		while (rear != front) { 
			cout << (que[front]->getData()) << ' ';
			if (que[front]->left) {
				que[rear] = que[front]->left;
				rear = (rear + 1) % Q_SIZE;
			}
			if (que[front]->right) {
				que[rear] = que[front]->right;
				rear = (rear + 1) % Q_SIZE;
			}
			front = (front + 1) % Q_SIZE;
		}
		cout << endl;
	}
	else
		return;
}