class Cashier {
    int dis;        // n: every n-th customer gets the discount
    double fac;     // (100 - discount) / 100, the part that the customer pays
    int PP[201]{0}; // PP[id] = price; ids are 1..200, PP[0] is not used
    int cus = 0;    // customers so far (at most 1000)
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        dis = n;
        fac = (100.0 - discount) / 100.0;
        for (int i = 0; i < products.size(); ++i)
            PP[products[i]] = prices[i];
    }

    double getBill(vector<int> product, vector<int> amount) {
        double total = 0;

        for (int i = 0; i < product.size(); ++i) {
            total +=
                PP[product[i]] * amount[i]; // int term <= 1e6; integer sums <=
                                            // 2e8 are exact in double
        }

        if (++cus % dis == 0)
            total = total * fac; // ++ first: cus = k for the k-th customer;
                                 // discount iff n | k
        return total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */