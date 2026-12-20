class Solution {
public:
        
    bool isPalindrome(string s) {
      string newone;
      for(char c:s){
        if(isalnum(c)){
            newone+=tolower(c);
        }
      }

      int i=0;
      int j=newone.size()-1;

      while(i<j){
        if(newone[i]!=newone[j]){
            return false;
        }
        i++;
        j--;
      }

return true;

    }






    //   string newone;
    //   for(char c:s){
    //     if(isalnum(c)){
    //         newone+=tolower(c);
    //     }
    //   }

    //   int i=0;
    //   int j=newone.size()-1;
    //   while(i<j){
    //     if(newone[i]!=newone[j]){
    //         return false;
    //     }
    //     i++;
    //     j--;
    //   }
    //   return true;

    // }
};
