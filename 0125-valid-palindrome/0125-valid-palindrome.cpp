class Solution {
public:
   
   bool isAlphanumeric(char a){
      if((a>='0' && a<='9' )|| (tolower(a)>='a' && tolower(a)<='z')){
        return true;
      }
       return false;

   }
    bool isPalindrome(string s) {
        int st=0, end=s.length()-1;
        while(st<end){
         
         if( !isAlphanumeric(s[st])){
            st++;
           continue;
         }
         if(! isAlphanumeric(s[end])){
            end--;
           continue;
         }

            if(tolower(s[st])!=tolower(s[end])) return false;

            st++;
          end--;
        }
        return true;
    }
};