#include <stack>
using namespace std;

class MinStack {
   private:
    // 1. Declare 'st' here so ALL member functions can target it
    stack<pair<int, int>> st;

   public:
    MinStack() {
        // Constructor: 'st' is already initialized automatically here.
        // If you write 'stack<...> st;' here, you are creating a NEW local variable
        // that hides the class-level 'st'.
    }

    void push(int val) {
        // 'this->st' correctly targets the class member variable
        if (this->st.empty()) {
            this->st.push({val, val});
        } else {
            int current_min = this->st.top().second;
            this->st.push({val, min(val, current_min)});
        }
    }

    void pop() { this->st.pop(); }

    int top() { return this->st.top().first; }

    int getMin() { return this->st.top().second; }
};