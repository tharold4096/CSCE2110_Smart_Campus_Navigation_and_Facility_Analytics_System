#ifndef DEPARTMENT_TREE_H
#define DEPARTMENT_TREE_H

#include "DepartmentNode.h"
#include <string>

class DepartmentTree {
private:
    DepartmentNode* root;

    DepartmentNode* findNode(DepartmentNode* node,
                             const std::string& name) const;

    void displayNode(DepartmentNode* node, int depth) const;
    void preorderNode(DepartmentNode* node) const;
    void deleteNode(DepartmentNode* node);

    void postorderNode(DepartmentNode* node) const;
    int countDepartments(DepartmentNode* node) const;
    int countLeaves(DepartmentNode* node) const;
    int treeHeight(DepartmentNode* node) const;
    int maxChildren(DepartmentNode* node) const;

public:
    DepartmentTree();
    ~DepartmentTree();

    DepartmentTree(const DepartmentTree&) = delete;
    DepartmentTree& operator=(const DepartmentTree&) = delete;

    void loadFromFile(const std::string& filename);

    bool addDepartment(const std::string& name,
                       const std::string& parentName);

    bool isEmpty() const { return root == nullptr; }
    bool hasDepartment(const std::string& name) const;

    void searchDepartment(const std::string& name) const;
    void displayHierarchy() const;
    void preorderTraversal() const;
    void postorderTraversal() const;
    void levelOrderTraversal() const;
    void displayStatistics() const;
};

#endif