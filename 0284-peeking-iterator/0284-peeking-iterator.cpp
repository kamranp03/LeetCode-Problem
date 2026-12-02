/*
 * Below is the interface for Iterator, which is already defined for you.
 * **DO NOT** modify the interface for Iterator.
 *
 *  class Iterator {
 *		struct Data;
 * 		Data* data;
 *  public:
 *		Iterator(const vector<int>& nums);
 * 		Iterator(const Iterator& iter);
 *
 * 		// Returns the next element in the iteration.
 *		int next();
 *
 *		// Returns true if the iteration has more elements.
 *		bool hasNext() const;
 *	};
 */

class PeekingIterator : public Iterator {
public:
    struct Node{
        int val;
        Node* next;
        Node(int x) : val(x), next(nullptr){}
    };
    Node* head= NULL;
    Node* curr= NULL;
	PeekingIterator(const vector<int>& nums) : Iterator(nums) {
	    // Initialize any member here.
	    // **DO NOT** save a copy of nums and manipulate it directly.
	    // You should only use the Iterator interface methods.
	    Node* tail= NULL;
        while(Iterator::hasNext()){
            Node* node= new Node(Iterator::next());
            if(!head){
                head=tail=node;
            }
            else{
                tail->next=node;
                tail=node;
            }
            curr=head;
        }
	}
	
    // Returns the next element in the iteration without advancing the iterator.
	int peek() {
        return curr->val;
	}
	
	// hasNext() and next() should behave the same as in the Iterator interface.
	// Override them if needed.
	int next() {
	    int val= curr->val;
        curr= curr->next;
        return val;
	}
	
	bool hasNext() const {
	    return curr != NULL;
	}
};