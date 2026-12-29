class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()){
            return false;
        }
        map<char, int> Smp;
        map<char, int> Tmp;

        for (int i=0; i<s.size(); i++){
            Smp[s[i]] += 1;
            Tmp[t[i]] += 1;
        }
        for (auto it : Smp){
            if(Tmp.find(it.first) == Tmp.end())
            {
                return false;
            }
            if (Tmp[it.first] != Smp[it.first]){
                return false;
            }

        }
        return true;
    }
};

//The second solution is to sort 2 strings, and they will be exactly the same
