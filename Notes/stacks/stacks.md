stack (lifo)
last in first out mechanism

operations:
push()
pop()
top()
size() - how many elements is stack holding currently
empty()

ex:
stack<int> st;     structure: 
st.push(1);        st [1]
st.push(2);        st [1]->[2]
st.push(3);        st [1]->[2]->[3]
st.push(4);        st [1]->[2]->[3]->[4]

st.top()           shows top [4]
st.pop()           removes [4]  st [1]->[2]->[3]
st.top()           shows top [3]
st.size()          3 because now st holds 1,2,3



STACKS USING ARRAYS:

we need to know the maximum size before itself
int st[10]; //max =10

class stimp{
    int top = -1 ,st[n]; //n =10
    public:
        void push(int val){
            st[top+1] = val;
            top++;
        }
        void pop(){
            if(top == -1){
                std::cout<<"stack is empty nothing to pop"<< std::endl; return;
            }
            top--;
        }
        int size (){
            return top+1;
        }
        int top(){
            if(top == -1){
                std::cout<<"empty stack";return;
            }
            return st[top];
        }

};

arrays always have fixed size 
so we may use extra space than required
