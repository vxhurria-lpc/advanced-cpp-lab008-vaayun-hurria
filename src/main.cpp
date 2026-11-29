#include "project/binary_search_tree.h"

#include <iostream>
#include <vector>

namespace {

void printValues(const char* label, const std::vector<int>& values) {
    std::cout << label;
    for (int value : values) {
        std::cout << value << ' ';
    }
    std::cout << '\n';
}

}  // namespace

int main() {
    BinarySearchTree tree;
    for (int value : {50, 30, 70, 20, 40, 60, 80}) {
        tree.insert(value);
    }

    std::cout << "Size: " << tree.size() << '\n';
    std::cout << "Height: " << tree.height() << '\n';
    std::cout << "Minimum: " << tree.minimum() << '\n';
    std::cout << "Maximum: " << tree.maximum() << '\n';

    printValues("In-order: ", tree.inorderTraversal());
    printValues("Pre-order: ", tree.preorderTraversal());
    printValues("Post-order: ", tree.postorderTraversal());

    std::cout << "Contains 40? " << (tree.contains(40) ? "yes" : "no") << '\n';
    std::cout << "Contains 45? " << (tree.contains(45) ? "yes" : "no") << '\n';

    tree.remove(50);
    printValues("In-order after removing 50: ", tree.inorderTraversal());

    return 0;
}