class Solution {
public:
    string winningPlayer(int x, int y) {
        int turns = 0;
        while (x >= 1 && y >= 4) {
            x -= 1;
            y -= 4;
            turns++;
        }
        return (turns % 2 == 1) ? "Alice" : "Bob";
    }
};