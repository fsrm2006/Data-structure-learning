#include<iostream>
#include"BinarySearchTree.h"
using namespace std;
void test1() {
	BSTree* tree1 = createBSTree();
	insertBSTreeNode(tree1, 20);
	insertBSTreeNode(tree1, 30);
	insertBSTreeNode(tree1, 10);
	insertBSTreeNode(tree1, 5);
	insertBSTreeNode(tree1, 40);
	insertBSTreeNode(tree1, 12);
	insertBSTreeNode(tree1, 80);
	insertBSTreeNode(tree1, 11);
	insertBSTreeNode(tree1, 13);
	insertBSTreeNode(tree1, 100);
	inOrderShowBSTree(tree1);
	TreeNode* t = NULL;
	if (t = searchBSTreeNode(tree1, 10), t)
		cout << "Find the value " << 10 << endl;
	else
		cout << "Not found 10" << endl;
	if (t = searchBSTreeNode(tree1, 110), t)
		cout << "Find the value" << 110 << endl;
	else
		cout << "Not found 110" << endl;

	deleteBSTreeNode(tree1, 11);
	deleteBSTreeNode(tree1, 13);
	inOrderShowBSTree(tree1);


}
int main() {
	test1();
}