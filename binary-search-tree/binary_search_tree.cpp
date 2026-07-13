// binary search tree (bst)
#include <iostream>
#include<queue>
using namespace std;
class bst {
private:
	struct Node
	{
		int data;
		Node* left;
		Node* right;
		// constructor to initialize Node data
		Node(int value) {
			data = value;
			left = nullptr;
			right = nullptr;
		}
	};
	Node* root = nullptr;
	// recursion function for add 
	void Recursion_For_Add(Node*temp,int value) {
		if (value<=temp->data) {
			if (temp->left ==nullptr) {
				Node* newNode = new Node(value);
				temp->left = newNode;
			}
			else {
				Recursion_For_Add(temp->left, value);
			}
		}
		else {
			if (temp->right==nullptr) {
				Node* newNode = new Node(value);
				temp->right = newNode;
			}
			else {
				Recursion_For_Add(temp->right, value);
			}
		}
	}
	// recursion function for get maximum value in the tree
	int Recursion_For_Max(Node *temp) {
		if (temp->right==nullptr) {
			return temp->data;
		}
		else {
			Recursion_For_Max(temp->right);
		}
	}
	// recursion function for get height of the tree
	int Recursion_Of_get_Height(Node* temp) {
		if (temp == nullptr) {
			return -1;
		}
		else {
			int left_tree = Recursion_Of_get_Height(temp->left);
			int right_tree = Recursion_Of_get_Height(temp->right);
			return 1 + max(left_tree, right_tree);
		}
	}
	// recursion function for print elements in (preorder)
	void Recursion_Of_Preorder(Node*temp) {
		if (temp==nullptr) {
			return;
		}
		else {
			cout << temp->data<<" ";
			Recursion_Of_Preorder(temp->left);
			Recursion_Of_Preorder(temp->right);
		}
	}
	// recursion function for print elements in (inorder)
	void Recursion_Of_Inorder(Node*temp) {
		if (temp==nullptr) {
			return;
		}
		else {
			Recursion_Of_Inorder(temp->left);
			cout << temp->data<<" ";
			Recursion_Of_Inorder(temp->right);
		}
	}
	// recursion function for print elements in (postorder)
	void Recursion_Of_Postorder(Node*temp) {
		if (temp==nullptr) {
			return;
		}
		else {
			Recursion_Of_Postorder(temp->left);
			Recursion_Of_Postorder(temp->right);
			cout << temp->data << " ";
		}
	}
	// recursion function for delete element
	Node* Recursion_of_Remove(Node*tempr,int value) {
		if (tempr==nullptr) {
			return nullptr;
		}
		//search for the value which i need to delete
		else if (value<tempr->data) {
			tempr->left = Recursion_of_Remove(tempr->left, value);
		}
		else if (value > tempr->data) {
			tempr->right = Recursion_of_Remove(tempr->right, value);
		}
		// i found the value which i need to delete
		else {
			if (tempr->left==nullptr) {
				Node* temp = tempr->right;
				delete tempr;
				return temp;
			}
			else if (tempr->right==nullptr) {
				Node* temp = tempr->left;
				delete tempr;
				return temp;
			}
			// if i need to delete parent of 2 childs
			else {
				int maxvalue = this->Recursion_For_Max(tempr->left);
				tempr->data = maxvalue;
				tempr->left = Recursion_of_Remove(tempr->left,maxvalue);
			}
		}
		return tempr;
	}

public:
	//***************************** Methods ****************************************************
	// 1- add value to the tree
	void add(int value) {
		if (root==nullptr) {
			root =new Node(value);
		}
		else {
			Recursion_For_Add(root, value);
		}
	}
	// 2- get min & max value in the tree with different methods
	// iterative method
	int getMin() {
		Node* temp = root;
		while (temp->left !=nullptr) {
			temp = temp->left;
		}
		return temp->data;
	}
	// recursion method
	int getMax() {
		return Recursion_For_Max(root);
	}

	// 3- get height or depth of the binary tree (recursively)
	int get_Height_of_tree() {
		return Recursion_Of_get_Height(root);
	}
	// 4- print elements (BFS)
	void print_Bfs() {
		if (root==nullptr) {
			return;
		}
		else {
			cout << "BFS order is : ";
			queue<Node*> qu;
			qu.push(root);
			while (!qu.empty()) {
				Node* current = qu.front();
				qu.pop();
				cout << current->data<<" ";
				if (current->left!=nullptr) {
					qu.push(current->left);
				}
				if (current->right != nullptr) {
					qu.push(current->right);
				}
			}
		}
		cout << endl;
	}
	// 5- print elements (DFS - preorder)
	void Preorder(){
		cout << "dfs in Preorder is : " ;
		Recursion_Of_Preorder(root);
		cout << endl;
	}
	// 6- print elements (DFS - inorder)
	void Inorder(){
		cout << "dfs in Inorder is : " ;
		Recursion_Of_Inorder(root);
		cout << endl;
	}
	// 7- print elements (DFS - postorder)
	void Postorder(){
		cout << "dfs in Postorder is : " ;
		Recursion_Of_Postorder(root);
		cout << endl;
	}
	// 8- delete element
	void delete_element(int value) {
		root = Recursion_of_Remove(root,value);
	}
};
int main()
{
	bst bst1 ;
	bst1.add(50);
	bst1.add(40);
	bst1.add(70);
	bst1.add(45);
	bst1.add(35);
	bst1.add(60);
	bst1.add(80);
	bst1.add(55);
	bst1.add(65);
	bst1.add(90);
	cout<<"Maximum value is : " << bst1.getMax() << "\n";
	cout<<"Minimum value is : " << bst1.getMin() << "\n";
	cout << "Height of the tree is : " << bst1.get_Height_of_tree() << "\n";
	bst1.print_Bfs();
	bst1.Preorder();
	bst1.Inorder();
	bst1.Postorder();
	cout << "**************************************************************** \n";
	bst1.Inorder();
	bst1.delete_element(40);
	bst1.Inorder();
}
