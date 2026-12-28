#pragma once
#include "product.h"

class Receipt
{
  private:
    int receiptNumber;
    double receiptTotal;
  public: 
     Receipt(int receiptNumber);
    ~Receipt();
    void add(int quantity, Product product);   // use-a, dependency
    void print() const; 
};