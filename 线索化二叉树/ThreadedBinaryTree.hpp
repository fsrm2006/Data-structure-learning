#include<iostream>
using namespace std;
//提前声明类模板
template<class Element>
class TBTree;
template<class Element>
class TreeNode;
template<class Element>
void inOrderThreadedBTree(TreeNode<Element>* node);

template<class Element>
class TreeNode {
private:
	Element data;
public:
	TreeNode* left, * right;
	bool ltag, rtag;//0表示未线索化，1表示线索化
	TreeNode(Element val) {
		data = val;
		left = right = NULL;
		ltag = rtag = false;
	}
	Element getData() {
		return data;
	}

};

template<class Element>
TreeNode<Element>* pre;

template<class Element>
class TBTree {
public:
	int num;
	TreeNode<Element>* root;
	TBTree(TreeNode<Element>& root) {
		this->root = &root;
		num = 1;
	}
	void createInorderThreadedBTree() {
		pre<Element> = NULL;
		if (root) {
			inOrderThreadedBTree(root);
		}
	}
	void showTBTreeInorder() {
		if (root)
		{
			cout << "The tree has " << num << " node." << endl;
			cout << "Inorder: ";
			TreeNode<Element>* node = root;
			while (node) {
				while (node->ltag == false) {
					node = node->left;
				}
				cout << node->getData() << ' ';
				while (node->rtag && node->right) {
					node = node->right;
					cout << node->getData() << ' ';
				}
				node = node->right;
			}
		}
	}
};

template<class Element>
void inOrderThreadedBTree(TreeNode<Element>* node) {
	if (node) {
		inOrderThreadedBTree(node->left);
		if (node->left == NULL) {
			node->ltag = true;
			node->left = pre<Element>;
		}
		if (pre<Element> && pre<Element>->right == NULL) {
			pre<Element>->rtag = true;
			pre<Element>->right = node;
		}
		pre<Element> = node;
		inOrderThreadedBTree(node->right);
	}
}

template<class Element>
void insertTBTreeNode(TBTree<Element>& tree,TreeNode<Element>* parent,TreeNode<Element>* left, TreeNode<Element>* right){
	if (parent) {
		if (left) {
			parent->left = left;
			parent->ltag = false;
			tree.num++;
		}
		if (right) {
			parent->right = right;
			parent->rtag = false;
			tree.num++;
		}
	}
}
