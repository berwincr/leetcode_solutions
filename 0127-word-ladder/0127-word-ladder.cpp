class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string>s(wordList.begin(), wordList.end());
        queue<pair<string, int>>q;

        q.push({beginWord,1});
        s.erase(beginWord);
        //BFS traversal
        while(!q.empty()){
            auto node = q.front();
            q.pop();
            string word = node.first;
            int steps = node.second;
            if(word==endWord){
                return steps;
            }
            for(int i=0;i<word.size();i++){
                   char org = word[i];

                   for(char ch ='a'; ch<='z';ch++){
                    word[i]=ch;
                    if(s.find(word)!=s.end()){
                        q.push({word , steps+1});
                        s.erase(word);                //visited 
                    }
               word[i]=org;
                   }
            }
        }
        return 0;
    }
};