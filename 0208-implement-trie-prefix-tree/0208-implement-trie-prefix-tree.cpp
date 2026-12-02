class Node {
public:
        vector<Node*>ptr;
        bool eow;
        Node(): ptr(26,nullptr),eow(false){}
};
class Trie {
    Node*root;
public:
    Trie(){
        root=new Node();
    }
        
    
    
    void insert(string word) {
        Node* temp=root;
        int i =0;
        while(i<word.size()){
            if(temp->ptr[word[i]-'a']==NULL)
                temp->ptr[word[i]-'a']=new Node();
            temp=temp->ptr[word[i]-'a'];
            i++;
        }
        temp->eow = true;
    }

    
    bool search(string word) {
        Node* temp=root;
        int i =0;
        while(i<word.size()){
            if(temp->ptr[word[i]-'a']==NULL){
                return false;
            }
            temp=temp->ptr[word[i]-'a'];
            i++;
        }
        return temp->eow;
        
        
    }
    
    bool startsWith(string prefix) {
        int n =prefix.size();
        Node* temp=root;
        for(int i =0;i<n;i++){
            if(temp->ptr[prefix[i]-'a']==nullptr)return false;
            temp=temp->ptr[prefix[i]-'a'];
        }
        return true;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */