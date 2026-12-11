#include <stdio.h>
int main(void)
{
    //this program checks for the highest and least expensive friuts
    char *products[10] = {"Apple", "Banana", "Orange", "Mango", "Grapes","Peach", "Plum", "Pear", "Lemon", "Kiwi"};
    double prices[10] ={5.99, 12.50, 7.25, 10.00, 15.75, 9.99, 8.30, 6.50, 11.40, 4.99};

    
    int maxprice = 0;
    int minprice = 0;

    
    for (int i = 1; i < 10; i++) {
        if (prices[i] > prices[maxprice]) 
	{
            maxprice = i;
        }
        if (prices[i] < prices[minprice])
       	{
            minprice = i;
        }
    }

    
    printf("Most expensive product: %s ($%.2f)\n", products[maxprice], prices[maxprice]);
    printf("Least expensive product: %s ($%.2f)\n", products[minprice], prices[minprice]);

    return 0;
}
