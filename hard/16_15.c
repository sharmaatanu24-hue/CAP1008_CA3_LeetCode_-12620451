#include <stdlib.h>
int compare(const void* a, const void* b) {
return(*(int*)a - *(int*)b);
}
int cmp(const void* a,const void* b){ return(*(int*)a - *(int*)b);}
int** threeSum(int* nums, int n, int* returnSize, int** returnColumnSizes){
    qsort(nums, n, sizeof(int), cmp);
    int cap = 64;
    int** res=malloc(cap * sizeof(int*));
    *returnColumnSizes= malloc(cap *sizeof(int));
    *returnSize=0;
    for(int i=0;i<n-2;i++){
        if(nums[i]>0) break;
        if(i>0 && nums[i]==nums[i-1])continue;
        int l=i+1, r=n-1;
        while(l<r){
            int sum =nums[i] + nums[l] +nums[r];
            if(sum==0){
                if (*returnSize == cap){
                    cap *=2;
                    res = realloc(res, cap * sizeof(int*));
                    *returnColumnSizes=realloc(*returnColumnSizes, cap * sizeof(int));
                }
                res[*returnSize]=malloc(3*sizeof(int));
                res[*returnSize][0]=nums[i];
                res[*returnSize][1]=nums[l++];
                res[*returnSize][2]=nums[r--];
                (*returnColumnSizes)[(*returnSize)++]=3;
                while(l<r && nums[l]==nums[l-1]) l++;
                while(l<r && nums[r]==nums[r+1]) r--;
            }
            else if(sum<0) l++;
            else r--;
        }
    } 
    return res;
}
