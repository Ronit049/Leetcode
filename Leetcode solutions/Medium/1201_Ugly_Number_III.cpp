/*Binary search on range of numbers
  Number of integers <= N that are divisible by a,b,c are is:
  Number of integers divisible by a = N/a +
  Number of integers divisible by b = N/b +
  Number of integers divisible by c = N/c -
  Number of integers divisible by a,b = N/lcm(a,b)-
  Number of integers divisible by b,c = N/lcm(c,b)-
  Number of integers divisible by a,c = N/lcm(a,c)-
  Number of integers divisible by a,b,c = N/lcm(a,b,c)
*/
class Solution {
public:
    long long lcm(long long x,long long y) {
        return x*y/__gcd(x,y);
    }
    long long getDivs(int a,int b,int c,long long n) {
        return ((n/a)+(n/b)+(n/c)-(n/lcm(a,b))-(n/lcm(b,c))-(n/lcm(a,c))+(n/lcm(a,lcm(b,c))));
    }
    int nthUglyNumber(int n, int a, int b, int c) {
       long long i=1,j=2e9,mid;
        while(i<j) {
            mid=i+(j-i)/2;
            if(getDivs(a,b,c,mid)<n)
                i=mid+1;
            else
                j=mid;
        }
        return i;
    }
};