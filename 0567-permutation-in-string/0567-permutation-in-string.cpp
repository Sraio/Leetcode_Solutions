class Solution {
public:

   bool isFreqSame(int freq1[],int freq2[]){
    for(int i=0;i<26;i++){
        if(freq1[i]!=freq2[i]){
            return false;
        }
    }
    return true;
   }
    bool checkInclusion(string s1, string s2) {
        int freq[26]={0};
        for(int i=0;i<s1.size();i++){
            freq[s1[i]-'a']++;

        }
        int winLen=s1.size();
        for(int i=0;i<s2.size();i++){
         int winFreq[26]={0};
         int winIdx=0, idx=i;
          while(winIdx<winLen && idx<s2.size()){
            winFreq[s2[idx]-'a']++;
            idx++;
            winIdx++;
          }
          if(isFreqSame(freq,winFreq)){
            return true;
          }

        }
        return false;
        
    }
};