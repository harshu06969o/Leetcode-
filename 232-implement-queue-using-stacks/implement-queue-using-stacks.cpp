class MyQueue {
public:
    stack<int> s1; // For pushing elements
    stack<int> s2; // For popping/peeking elements

    MyQueue() {
    }
    
    void push(int x) {
        s1.push(x); // Always push to s1, O(1)
    }
    
    int pop() {
        if (s2.empty()) {
            // Transfer all elements from s1 to s2 to reverse order
            while (!s1.empty()) {
                s2.push(s1.top());
                s1.pop();
            }
        }
        if (s2.empty()) {
            throw runtime_error("Queue is empty");
        }
        int element = s2.top();
        s2.pop();
        return element;
    }
    
    int peek() {
        if (s2.empty()) {
            // Transfer all elements from s1 to s2 to reverse order
            while (!s1.empty()) {
                s2.push(s1.top());
                s1.pop();
            }
        }
        if (s2.empty()) {
            throw runtime_error("Queue is empty");
        }
        return s2.top();
    }
    
    bool empty() {
        return s1.empty() && s2.empty();
    }
};