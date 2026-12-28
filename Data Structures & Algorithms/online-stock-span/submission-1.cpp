class StockSpanner {
public:
    vector<int> stocks;
    StockSpanner() {
        stocks.clear();
    }
    
    int next(int price) {
        
        stocks.push_back(price);

        int toFind = price;

        for(int i = stocks.size() - 1; i >= 0; i--){

            if(stocks[i] > price){
                return (stocks.size() - 1) - i;
            }
        }
        return stocks.size();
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