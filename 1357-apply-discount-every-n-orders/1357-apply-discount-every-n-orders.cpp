class Cashier {
private:
    int n;
    int discount;
    int customerCount;
    unordered_map<int, int> priceMap;

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        this->customerCount = 0;
        priceMap.reserve(products.size());
        for (int i = 0; i < static_cast<int>(products.size()); ++i) {
            priceMap[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        ++customerCount;
        long long subtotal = 0;
        for (int j = 0; j < static_cast<int>(product.size()); ++j) {
            subtotal += static_cast<long long>(priceMap[product[j]]) * amount[j];
        }

        double total = static_cast<double>(subtotal);
        if (customerCount % n == 0) {
            total = total * ((100.0 - discount) / 100.0);
        }
        return total;
    }
};