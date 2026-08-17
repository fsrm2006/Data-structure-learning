#include<iostream>
#include"ThreadedBinaryTree.hpp"
typedef char element_t;
using namespace std;
int main() {
	TreeNode<element_t> nodeA('A');
	TreeNode<element_t> nodeB('B');
	TreeNode<element_t> nodeC('C');
	TreeNode<element_t> nodeD('D');
	TreeNode<element_t> nodeE('E');
	TreeNode<element_t> nodeF('F');
	TreeNode<element_t> nodeG('G');
	TreeNode<element_t> nodeH('H');
	TreeNode<element_t> nodeK('K');

	TBTree<element_t> tree1(nodeA);
	insertTBTreeNode(tree1, &nodeA, &nodeB, &nodeE);
	insertTBTreeNode(tree1, &nodeB, (TreeNode<element_t>*)NULL, &nodeC);
	insertTBTreeNode(tree1, &nodeC, &nodeD, (TreeNode<element_t>*)NULL);
	insertTBTreeNode(tree1, &nodeE, (TreeNode<element_t>*)NULL, &nodeF);
	insertTBTreeNode(tree1, &nodeF, &nodeG, (TreeNode<element_t>*)NULL);
	insertTBTreeNode(tree1, &nodeG, &nodeH, &nodeK);

	tree1.createInorderThreadedBTree();

	tree1.showTBTreeInorder();


}