class StockSpanner {
public:
    vector<int> stocks;
    stack<int> st;
    StockSpanner() {
        stocks.clear();
    }
    
    int next(int price) {
        
        stocks.push_back(price);
        int ans = -1;

        while(!st.empty() && stocks[st.top()] <= price){
            st.pop();
        }

        if(!st.empty()){
            ans = (stocks.size() - 1) - st.top();
        }
        else{
            ans = stocks.size();
        }

        st.push(stocks.size() - 1);
        return ans;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */

 /**

previus greater element

 **/