class Solution {
public:
    int pivotInteger(int n) {
        for(int i=0;i<=n;i++){
            int index=i;
            int leftsum=0;
            int rightsum=0;
            for(int j=0;j<=index;j++){
                leftsum+=j;
            }
            for(int k=index;k<=n;k++){
                rightsum+=k;
            }
            if(leftsum==rightsum) return index;

        }
        return -1;
    }
};