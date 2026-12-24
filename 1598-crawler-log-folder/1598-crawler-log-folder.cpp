class Solution {
public:
    int minOperations(vector<string>& logs) {
        int logsCount {};
        for(size_t i=0; i<logs.size(); i++){
            if(logs[i] == "../"){
                logsCount--;
                if(logsCount <= 0){
                    logsCount = 0;
                }
            }else if(logs[i] == "./"){
                continue;
            }else{
                logsCount++;
            }
        }
        return (logsCount > 0 ? logsCount : 0);
    }
};