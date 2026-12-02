class MedianFinder {
public:
    priority_queue<int> first;
    priority_queue<int,vector<int>,greater<int>> sec;

    MedianFinder() {
        
    }
    
    void addNum(int num) {
        if(first.empty() || num<=first.top()){
           first.push(num);
        }
        else{
           sec.push(num);
        }

        if(first.size()>sec.size()+1){
            sec.push(first.top());
            first.pop();
        }
        else if(sec.size()>first.size()){
           first.push(sec.top());
           sec.pop();
        }
    }
    
    double findMedian() {
       if((first.size()+sec.size())%2==0){
          return (first.top()+sec.top())/2.0;
       }
       else{
          return first.top();
       } 
    }
};
