#include <iostream>
#include <string>
#include "BSNode2.hpp"  

int main()
{
    int intArr[15] = { 7, 2, 9, 1, 5, 12, 3, 8, 6, 4, 10, 15, 11, 14, 13 };
    std::string strArr[15] = { "dog", "cat", "apple", "banana", "zebra", "lion", "tiger", "mouse", "pear", "grape",
        "orange", "kiwi", "melon", "peach", "plum"
    };

    std::cout << "Int array:\n";
    for (int i = 0; i < 15; i++)
    {
        std::cout << intArr[i] << " ";
    }
    std::cout << "\n\n";

    std::cout << "String array:\n";
    for (int i = 0; i < 15; i++)
    {
        std::cout << strArr[i] << " ";
    }
    std::cout << "\n\n";
   
    BST<int> intTree;
    BST<std::string> stringTree;

    for (int i = 0; i < 15; i++)
    {
        intTree.insert(intArr[i]);
        stringTree.insert(strArr[i]);
    }

    std::cout << "Int tree (inorder):\n";
    intTree.inorder();

    std::cout << "\nString tree (inorder):\n";
    stringTree.inorder();

    return 0;
}
