class Solution {
public:
    typedef long long ll;
    ll ab, bc, ac, abc;
    // count ungly numbers till mid
    ll countUgly(
        ll n, ll a, ll b,
        ll c) // (n/a)+(n/b)+(n/c)-(n/lcm(a,b)-(n/lcm(a,c)-(n/lcm(b,c)+(n/lcm(a,b,c))
    {
        ll count = (n / a) + (n / b) + (n / c);
        count -= n / ab;
        count -= n / bc;
        count -= n / ac;

        count += n / abc;

        return count;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        // lcnm of all
        ab = lcm(1LL * a, 1LL * b);
        bc = lcm(1LL * b, 1LL * c);
        ac = lcm(1LL * a, 1LL * c);
        abc = lcm(ab, 1LL * c);

        ll l = 1; // st
        ll r = 2e9;// end(last ugly number)
        ll res = 2e9;
        while (l <= r) {
            ll mid = l + (r - l) / 2;
            if (countUgly(mid, a, b, c) >= n) { // if match check for low one
                res = mid;
                r = mid - 1;
            } else {
                l = mid + 1;
            }
        }

        return res;
    }
};