#include <cassert>
#include <string>
#include <vector>
#include <algorithm>
size_t lcs(const std::string&a,const std::string&b){
    size_t m=a.size(),n=b.size();
    std::vector<std::vector<size_t>> dp(m+1,std::vector<size_t>(n+1,0));
    for(size_t i=1;i<=m;i++) for(size_t j=1;j<=n;j++)
        dp[i][j]= (a[i-1]==b[j-1])?dp[i-1][j-1]+1:std::max(dp[i-1][j],dp[i][j-1]);
    return dp[m][n];
}
int main(){
    assert(lcs("","")==0);
    assert(lcs("abcde","ace")==3);
    assert(lcs("ab","ab")==2);
    return 0;
}
