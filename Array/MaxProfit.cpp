#include<bits/stdc++.h>
using namespace std;

int main(){
    cout<<"hello world"<<endl;
    vector<int>p= {3,2,5,6,0,3};
    int maxProfit = 0;
    int minPrice = INT_MAX;

  
 

    for(int i = 0; i < p.size(); i++){
        minPrice = min(minPrice, p[i]);
        maxProfit = max(maxProfit, p[i] - minPrice);
    }

  
    cout<<"max profit: "<<maxProfit<<endl;
}

    /* for(int i = 0;i<p.size();i++){
        for(int j = i+1;j<p.size();j++){
            maxProfit = max(maxProfit,p[j]-p[i]);
        }
    }*/


    /*int min = INT_MAX;
    int minIndex = -1;
    for(int i = 0 ; i < p.size();i++){
        if(p[i] < min){
            min = p[i];
            minIndex = i;
        }
        

    }
    int max = INT_MIN;
    int maxProfit = 0;

    for(int i = minIndex + 1;i< p.size();i++){
         if(p[i] > max){
            max = p[i];
            maxProfit = max - min;
            cout<<maxProfit<<endl;
            
        }
    }
    cout<<"final profit: "<<maxProfit<<endl;

}




/*You are given an array prices where prices[i] is the price of a given stock on the ith day.

You want to maximize your profit by choosing a single day to buy one stock and choosing a different day in the future to sell that stock.

Return the maximum profit you can achieve from this transaction. If you cannot achieve any profit, return 0.

 

Example 1:

Input: prices = [7,1,5,3,6,4]
Output: 5
Explanation: Buy on day 2 (price = 1) and sell on day 5 (price = 6), profit = 6-1 = 5.
Note that buying on day 2 and selling on day 1 is not allowed because you must buy before you sell.

Example 2:

Input: prices = [7,6,4,3,1]
Output: 0
Explanation: In this case, no transactions are done and the max profit = 0*/