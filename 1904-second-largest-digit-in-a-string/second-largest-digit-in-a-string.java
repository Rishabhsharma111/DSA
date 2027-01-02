class Solution {
    public int secondHighest(String s) {

        ArrayList <Integer>list= new ArrayList<>();

        for(int i=0;i<s.length();i++){

            char ch = s.charAt(i);

        if (Character.isDigit(ch)) {
            int num = ch - '0';
               list.add(num);
        }
        }

        Collections.sort(list);

       for(int i=list.size()-2;i>=0;i--){

        if(list.get(i)<list.get(i+1)){
            return list.get(i);
          
        }

       }

       return -1;

        
    }
}