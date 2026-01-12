#include "BSNode.h"

BSNode::BSNode(std::string data)
{
	this->_data = data;
}

BSNode::BSNode(const BSNode& other)
{
	this->_data = other._data;
	if (other._left != nullptr)
	{
		this->_left = new BSNode(*(other._left));
	}
	else
	{
		this->_left = nullptr;
	}
	if (other._right != nullptr)
	{
		this->_right = new BSNode(*(other._right));
	}
	else
	{
		this->_right = nullptr;
	}
	this->_count = other._count;
}

BSNode::~BSNode()
{
	delete this->_left;
	delete this->_right;
}

void BSNode::insert(const std::string& value)
{
	if (value == this->_data)
	{
		this->_count++;
	}
	else if (value < this->_data)
	{
		if (this->_left == nullptr)
		{
			this->_left = new BSNode(value);
		}
		else
		{
			this->_left->insert(value);
		}
	}
	else
	{
		if (this->_right == nullptr)
		{
			this->_right = new BSNode(value);
		}
		else
		{
			this->_right->insert(value);
		}
	}
}

BSNode& BSNode::operator=(const BSNode& other)
{
	if (this != &other)
	{
		this->_data = other._data;
		delete this->_left;
		if (other._left != nullptr)
		{
			this->_left = new BSNode(*(other._left));
		}
		else
		{
			this->_left = nullptr;
		}
		delete this->_right;
		if (other._right != nullptr)
		{
			this->_right = new BSNode(*(other._right));
		}
		else
		{
			this->_right = nullptr;
		}
		this->_count = other._count;
	}
	return *this;
}

bool BSNode::isLeaf() const
{
	return this->_left == nullptr && this->_right == nullptr;
}

const std::string& BSNode::getData() const
{
	return this->_data;
}

int BSNode::getCount() const
{
	return this->_count;
}

BSNode* BSNode::getLeft() const
{
	return this->_left;
}

BSNode* BSNode::getRight() const
{
	return this->_right;
}

bool BSNode::search(std::string val) const
{
	if (val == this->_data)
	{
		return true;
	}
	else if (val < this->_data)
	{
		if (this->_left == nullptr)
		{
			return false;
		}
		return this->_left->search(val);
	}
	else
	{
		if (this->_right == nullptr)
		{
			return false;
		}
		return this->_right->search(val);
	}
}

int BSNode::getHeight() const
{
	int leftHeight = (this->_left != nullptr) ? this->_left->getHeight() : 0;
	int rightHeight = (this->_right != nullptr) ? this->_right->getHeight() : 0;
	return 1 + std::max(leftHeight, rightHeight);
}

int BSNode::getDepth(const BSNode& root) const
{
	return root.getCurrNodeDistFromInputNode(this);
}

void BSNode::printNodes() const
{

}


int BSNode::getCurrNodeDistFromInputNode(const BSNode* node) const
{
	if (this == node)
	{
		return 0;
	}
	else if (node->_data < this->_data)
	{
		if (this->_left == nullptr)
		{
			return -1;
		}
		int leftDist = this->_left->getCurrNodeDistFromInputNode(node);
		return (leftDist == -1) ? -1 : leftDist + 1;
	}
	else
	{
		if (this->_right == nullptr)
		{
			return -1;
		}
		int rightDist = this->_right->getCurrNodeDistFromInputNode(node);
		return (rightDist == -1) ? -1 : rightDist + 1;
	}
}



