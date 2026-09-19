class Solution {
public:
    bool checkOverlap(int radius, int xCenter, int yCenter, int x1, int y1, int x2, int y2) {
        int cx=max(x1, min(xCenter, x2));
        int cy=max(y1, min(yCenter, y2));

        int xx=cx-xCenter;
        int yy= cy-yCenter;

        if(xx*xx+yy*yy<=radius*radius)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
};