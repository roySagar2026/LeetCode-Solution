class Solution {
public:
    int bestClosingTime(string customers) {
        int max_scr = 0, scr = 0, best_hrs = -1;
        for(size_t i=0; i<customers.size(); ++i){
            scr += (customers[i] == 'Y') ? 1 : -1;
            if(scr > max_scr){
                max_scr = scr;
                best_hrs = i;
            }
        }
        return best_hrs + 1;
    }
};