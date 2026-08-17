#include<iostream>
#include"BinaryTree.hpp"
using namespace std;
int main() {
	//创建结点
	TreeNode<char>* NodeA = new TreeNode<char>('A');
	TreeNode<char>* NodeB = new TreeNode<char>('B');
	TreeNode<char>* NodeC = new TreeNode<char>('C');
	TreeNode<char>* NodeD = new TreeNode<char>('D');
	TreeNode<char>* NodeE = new TreeNode<char>('E');
	TreeNode<char>* NodeF = new TreeNode<char>('F');
	TreeNode<char>* NodeG = new TreeNode<char>('G');
	TreeNode<char>* NodeH = new TreeNode<char>('H');
	TreeNode<char>* NodeK = new TreeNode<char>('K');

	BinaryTree<char> Tree1(NodeA);

	//连接节点
	NodeA->linkTreeNode(&Tree1, NodeB, NodeE);
	NodeB->linkTreeNode(&Tree1, NULL, NodeC);
	NodeC->linkTreeNode(&Tree1, NodeD, NULL);
	NodeE->linkTreeNode(&Tree1, NULL, NodeF);
	NodeF->linkTreeNode(&Tree1, NodeG, NULL);
	NodeG->linkTreeNode(&Tree1, NodeH, NodeK);

	//Tree1.showTreePreorder();
	//Tree1.showTreeInorder();
	//Tree1.showTreePostorder();
	//Tree1.showTreeLevelorder();
	Tree1.showTreePreorderNoRecursion();
	Tree1.showTreeInorderNoRecursion();
	Tree1.showTreePostorderNoRecursion();
}