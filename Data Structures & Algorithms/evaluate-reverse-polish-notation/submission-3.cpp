class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        
        stack<int> st;

        for(int i = 0; i < tokens.size(); i++){

            if(tokens[i] == "+"){

                int elem1 = st.top();
                st.pop();

                int elem2 = st.top();
                st.pop();

                int sum = elem1 + elem2;
                st.push(sum);
            }
            else if(tokens[i] == "-"){

                int elem2 = st.top();
                st.pop();

                int elem1 = st.top();
                st.pop();

                int diff = elem1 - elem2;
                st.push(diff);
            }
            else if(tokens[i] == "*"){

                int elem1 = st.top();
                st.pop();

                int elem2 = st.top();
                st.pop();

                int product = elem1 * elem2;
                st.push(product);

            }
            else if(tokens[i] == "/"){

                int elem2 = st.top();
                st.pop();

                int elem1 = st.top();
                st.pop();

                int quotient = elem1 / elem2;
                st.push(quotient);
            }
            else{
                int elem = stoi(tokens[i]);
                st.push(elem);
            }
        }

        return st.top();

    }
};

/**

1. will th einput always be valid
    - should i concenred about division by 0

2. i need for sure need to scan the input, and keep a eye out for the operators,
    - when i encounter an operaor i will need to go back in my in indcies and pick up elemtn to perofrm the operations and remember the result as it will be needed for the future computations 

    - Brute force^, tradtional scan , keep an eye out for the operators ( if condtional check)
        - if(..){
            ..../code -> 
        }
    - Stack 
        LIFO , i will isnert elements number into the stack


**/