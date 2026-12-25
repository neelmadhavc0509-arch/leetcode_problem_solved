class Solution {
public:
    int flipLights(int n, int presses) {
        if( presses == 0)  return 1;

        if(n==1)  return 2;

        if(n==2){
            if( presses == 1) return 3;   // b--1,2,4
            return 4;       // b--1,2,3,4    b-1 2 time
        }

        if( presses == 1)  return 4;

        if( presses == 2)  return 7;

        return 8;                  // 2 cond^n for ech bulb 2*2*2=8    after 3 all are repeated

    }
};