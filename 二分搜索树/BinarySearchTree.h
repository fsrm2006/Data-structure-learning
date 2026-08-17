typedef int Element;
struct TreeNode {
	Element data;
	TreeNode* left = NULL, * right = NULL;
};
struct BSTree {
	TreeNode* root = NULL;
	int num = 0;
};

BSTree* createBSTree();
void insertBSTreeNode(BSTree* tree, Element val);
TreeNode* searchBSTreeNode(BSTree* tree, Element val);
void inOrderShowBSTree(BSTree* tree);
void deleteBSTreeNode(BSTree* tree, Element val);
