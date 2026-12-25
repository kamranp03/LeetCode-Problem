class Solution {
public:
	string alphabetBoardPath(string target) 
    {
		string ans;
		int x = 0, y = 0;
		for (auto ch : target) 
        {
			int x1 = (ch - 'a') % 5 ; // col retrive
            int y1 = (ch - 'a') / 5; // row retrive
            // we calculate dif from current char to next if in -ve meas wrong direction so 0 nothing add , if any +ve means that diff from current add , st last get that
			ans += string(max(0, y - y1), 'U');// up  
            ans += string(max(0, x - x1), 'L');// left
            ans += string(max(0, y1 - y), 'D');// down
            ans += string(max(0, x1 - x), 'R');//right
            ans += "!";// get that
			x = x1, y = y1; // upadte
		}
		return ans;
	}
};