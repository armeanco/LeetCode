class Solution {
public:
    int secondsBetweenTimes(string startTime, string endTime) {
      int x = std::stoi(std::to_string(startTime[0] - '0') + std::to_string(startTime[1] - '0')), 
      y = std::stoi(std::to_string(startTime[3] - '0') + std::to_string(startTime[4] - '0')),
      z = std::stoi(std::to_string(startTime[6] - '0') + std::to_string(startTime[7] - '0'));
      int xx = std::stoi(std::to_string(endTime[0] - '0') + std::to_string(endTime[1] - '0')), 
      yy = std::stoi(std::to_string(endTime[3] - '0') + std::to_string(endTime[4] - '0')),
      zz = std::stoi(std::to_string(endTime[6] - '0') + std::to_string(endTime[7] - '0'));
      int q = x, p = y, r = z;
      int cnt_x = 0, cnt_y = 0, cnt_z = 0;
      if(x == xx) cnt_x = 0;
      if(x != xx) while(x != xx) {
          x++;
          cnt_x++;
          if(x + 1 > 24) x = 0;
      }
      if(y == yy) cnt_y = 0;
      if(y != yy) while(y != yy) {
          y++;
          cnt_y ++;
          if(y + 1 > 60) y = 0;
      }
      if(z == zz) cnt_z = 0;
      if(z != zz) while(z != zz) {
          z++;
          cnt_z ++;
          if(z + 1 > 60) z = 0;
      }
      int ans = 0;
      if(p > yy) cnt_x -= 1;
      if(r > zz) cnt_y -= 1;
      ans = cnt_x * 3600 + cnt_y * 60 + cnt_z;
      return ans;
      }
};
