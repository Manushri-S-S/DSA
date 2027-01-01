queue (fifo)
first in first out

operations  similar to stacks
push()- adds element to last
front() - gets the first entered value not the last one
pop()-removes the first entered one 
size()-gives the size

queue<int> q;       structure
q.push(1);          q [1]
q.push(2);          q [1]<-[2]           1 is first in then 2 in
q.push(3);          q [1]<-[2]<-[3]
q.push(4);          q [1]<-[2]<-[3]<-[4]

q.front();          shows 1 because it is the first in element
q.pop();            removes 1 q [2]<-[3]<-[4]
q.front();          shows 2 because now 2 is first in
q.size();           3 now q has 2,3,4

QUEUE IMPLEMENTATION USING ARRAYS:

class queue{
    int max = 10 , q[max] , start = -1 , end =-1 , currsize =0;
    public:
        void push(int val){
            if(currsize< max){
                q[end+1] = val;
                end++;
                if(start == -1){
                    start = end;
                }
            }
        }
};