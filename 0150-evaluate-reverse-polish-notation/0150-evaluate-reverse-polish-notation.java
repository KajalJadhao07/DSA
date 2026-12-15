class Solution {
    public int evalRPN(String[] tokens) {
       int n = tokens.length;
       Stack<Integer> st = new Stack<>();

       for(int i=0; i<n; i++){
          if(tokens[i].equals("+")){
            int n1 = st.pop();
            int n2 = st.pop();
            int n3 = n1 + n2;
            st.push(n3);
          }
          else if(tokens[i].equals("-")){
            int n1 = st.pop();
            int n2 = st.pop();
            int n3 = n2 - n1;
            st.push(n3);
          }
          else if(tokens[i].equals("*")){
            int n1 = st.pop();
            int n2 = st.pop();
            int n3 = n2 * n1;
            st.push(n3);
          }
          else if(tokens[i].equals("/")){
            int n1 = st.pop();
            int n2 = st.pop();
            int n3 = n2 / n1;
            st.push(n3);
          }
          else{
            int num = Integer.parseInt(tokens[i]);
            st.push(num);
          }
       } 
       return st.peek();
    }
}