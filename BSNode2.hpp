#include <string>
#include <iostream>




template<class T>
class BSNode {

private:
	T data;
public:
	BSNode<T>* left;
	BSNode<T>* right;
	BSNode(const T& value) : data(value), left(nullptr), right(nullptr) {}
	const T& getData() const { return data; }
};

template<class T>
class BST {
	private:
	BSNode<T>* root;
	void insert(BSNode<T>*& node, const T& value) {
		if (node == nullptr) 
		{
			node = new BSNode<T>(value);
		}
		else if (value < node->getData()) 
		{
			insert(node->left, value);
		} 
		else 
		{
			insert(node->right, value);
		}
	}
	bool search(BSNode<T>* node, const T& value) const {
		if (node == nullptr) 
		{
			return false;
		} 
		else if (value == node->getData()) 
		{
			return true;
		} 
		else if (value < node->getData()) 
		{	
			return search(node->left, value);
		} 
		else 
		{
			return search(node->right, value);
		}
	}
	void inorder(BSNode<T>* node) const 
	{
		if (node != nullptr) 
		{
			inorder(node->left);
			std::cout << node->getData() << " ";
			inorder(node->right);
		}
	}
	public:
	BST() : root(nullptr) {}
	void insert(const T& value) 
	{
		insert(root, value);
	}
	bool search(const T& value) const 
	{
		return search(root, value);
	}
	void inorder() const 
	{
		inorder(root);
		std::cout << std::endl;
	}

	~BST() 
	{
		clear(root);
	}

	void clear(BSNode<T>* node) 
	{
		if (!node) return;
		clear(node->left);
		clear(node->right);
		delete node;
	}

};