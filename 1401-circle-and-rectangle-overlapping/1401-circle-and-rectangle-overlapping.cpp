class Solution {
public:
    bool checkOverlap(int radius, int xCenter, int yCenter, int x1, int y1,
                      int x2, int y2) {
        int x = (min(x1, x2) <= xCenter && max(x1, x2) >= xCenter)
                    ? 0
                    : min(abs(x1 - xCenter), abs(x2 - xCenter));

        int y = (min(y1, y2) <= yCenter && max(y1, y2) >= yCenter)
                    ? 0
                    : min(abs(y1 - yCenter), abs(y2 - yCenter));
        if (x*x + y*y <= radius*radius){
            return true;
        }
        return false;
    }
};