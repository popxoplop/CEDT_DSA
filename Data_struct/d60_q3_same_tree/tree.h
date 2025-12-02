#ifndef TREE_H_INCLUDED
#define TREE_H_INCLUDED

class Tree{
    class Node{
        public:
            friend class Tree;
            Node() {data = -1; left = NULL; right = NULL;}
            Node(const int x, Node* left, Node* right) : data(x), left(left), right(right) {}

        protected:
            int data;
            Node* left;
            Node* right;
    };
public:

    Tree() {
        mRoot = NULL;
        mSize = 0;
    }

    ~Tree() {
        clear(mRoot);
    }

    void clear(Node*& r) {
        if (!r) return;
        clear(r->left);
        clear(r->right);
        delete r;
    }

    void insert(int x) {
        insertAt(mRoot, x);
    }
    bool isSameBinaryTree(Tree& t) {
        Node *a=this->mRoot;
        Node *b=t.mRoot;
        // Insert your code here
        //std::cout << "come";
        return compareT(a,b);
    }
    // You can also put your code here
    bool compareT(Node *a, Node *b){
        bool res=true;
        //std::cout << a->data << ' ' << b->data << std::endl;
        if(a->data!=b->data)return false;
        
        

        if(a->left!=NULL and b->left!=NULL)res = res and compareT(a->left,b->left);
        else if((a->left==NULL and b->left!=NULL) or (a->left!=NULL and b->left==NULL)){
            res = false;
        }
        if(a->right!=NULL and b->right!=NULL)res = res and compareT(a->right,b->right);
        else if((a->right==NULL and b->right!=NULL) or (a->right!=NULL and b->right==NULL)){
            res = false;
        }
        //std::cout << res << '\n';
        return res;
    }
protected:
    void insertAt(Node*& r, int x) {
        if (!r) {
           r = new Node(x, NULL, NULL);
           mSize++;
           return;
        }
        if (r->data == x) return; // Do nothing
        if (x < r->data) insertAt(r->left, x); else
        insertAt(r->right, x);
    }
    Node* mRoot;
    int mSize;

};

#endif // TREE_H_INCLUDED



bool (){

    

    bool res = lef and right;
    return res;
}