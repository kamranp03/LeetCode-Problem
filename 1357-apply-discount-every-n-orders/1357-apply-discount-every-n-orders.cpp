class Cashier {
public:
    int n, cnt = 0, dis;
    unordered_map<int, int> mp; // to stre all price along with product 

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->dis = discount;
        for (int i = 0; i < products.size(); i++) {
            mp[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        cnt++;
        double bill = 0.0;

        for (int i = 0; i < product.size(); i++) { // calaculate total bill
            bill += 1LL * amount[i] * mp[product[i]];
        }

        if (cnt % n == 0) { // apply discount
            bill *= (100.0 - dis) / 100.0;
        }

        return bill;
    }
};