class Solution {
public:
    bool isValid(string s) {
		stack<char> st;
		bool isBalanced = true;
		for(char ch : s){
//			opening brackets
			if(ch=='(' || ch=='{'||ch=='['){
				st.push(ch);
			}
//			closing bracket
			else if(ch==')' || ch=='}'||ch==']'){
				if(st.empty()){
					isBalanced = false;
					break;
				}
				char top = st.top();
				if((ch==')' && top=='(')
				||(ch=='}' && top=='{')
				||(ch==']' && top=='[')){
					st.pop();
				}else{
					isBalanced = false;
					break;
				}
			}
		}
		if(!st.empty()){
			isBalanced = false;
		}
		
		return isBalanced;
        
    }
};