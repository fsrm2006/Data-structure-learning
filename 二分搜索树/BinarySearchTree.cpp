#include<iostream>
#include"BinarySearchTree.h"
using namespace std;

BSTree* createBSTree()
{
	BSTree* tree = new BSTree;
	tree->root = NULL;
	tree->num = 0;
	return tree;
}

static TreeNode* insertBSTreeNode(BSTree* tree,TreeNode* node, Element val)//static 关键字让函数只在文件内可用
{
	if (node == NULL) {
		node = new TreeNode;//结构体写了左右指针置零
		node->data = val;
		tree->num++;
		return node;
	}
	else if (val > node->data) {
		node->right = insertBSTreeNode(tree, node->right, val);
	}
	else if (val < node->data) {
		node->left = insertBSTreeNode(tree, node->left, val);
	}
	return node;
}

void insertBSTreeNode(BSTree* tree, Element val)
{
	if (tree)
		tree->root = insertBSTreeNode(tree, tree->root, val);

}

static TreeNode* searchBSTreeNode(TreeNode* node, Element val) {
	if (node) {
		if (val > node->data) {
			return searchBSTreeNode(node->right, val);
		}
		else if (val < node->data) {
			return searchBSTreeNode(node->left, val);
		}
		else {
			return node;
		}
	}
	else {
		return NULL;//没找到，返回NULL
	}
}

TreeNode* searchBSTreeNode(BSTree* tree, Element val)
{
	if (tree)
		return searchBSTreeNode(tree->root, val);
	else
		return NULL;
}

static void inOrderShowBSTree(TreeNode* node) {
	if (!node) return;
	inOrderShowBSTree(node->left);
	cout << node->data << " ";
	inOrderShowBSTree(node->right);
}
void inOrderShowBSTree(BSTree* tree)
{
	if (tree) {
		cout << "Tree has " << tree->num << " elements." << endl;
		inOrderShowBSTree(tree->root);
		cout << endl;
	}
}

//指针类型不能作函数重载参数，编译器不能分辨不同类型的指针，故node小写
static TreeNode* deleteBSTreenode(BSTree* tree, TreeNode* node, Element val) {
	if (node) {
		if (val > node->data) {
			node->right = deleteBSTreenode(tree, node->right, val);
		}
		else if (val < node->data){
			node->left = deleteBSTreenode(tree, node->left, val);
		}
		else {//找到了
			if (node->left == NULL) {//可以处理叶节点或者度为1的结点
				TreeNode* temp = node->right;
				delete node;
				tree->num--;
				return temp;
			}
			else if (node->right == NULL) {//度为1结点的删除
				TreeNode* temp = node->left;
				delete node;
				tree->num--;
				return temp;
			}
			else {//度为2的结点
				TreeNode* parent = node;
				TreeNode* temp = node->right;
				while (temp->left) {//找到右子树最左的结点(最小的)替换此节点，也可以用左子树最右节点
					parent = temp;
					temp = temp->left;
				}
				node->data = temp->data;
				//node->right = deleteBSTreenode(node->right, node->data); 相当于再删除一个度<=1的节点
				//更优化的写法：在找右子树最左时引入parent记录父节点，防止上一个节点索引丢失
				if (parent == node)
					parent->right = temp->right;
				else
					parent->left = temp->right;
				delete temp;
				tree->num--;
			}
		}
		return node;
	}
	else {
		return NULL;
	}
}

void deleteBSTreeNode(BSTree* tree,Element val)
{
	if (tree)
		tree->root = deleteBSTreenode(tree,tree->root, val);
}

