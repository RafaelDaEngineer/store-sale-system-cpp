//
// Created by daengineer on 2026-05-01.
//

#ifndef STORE_SALE_SYSTEM_DISCOUNTSTRATEGY_H
#define STORE_SALE_SYSTEM_DISCOUNTSTRATEGY_H

// Strategy interface
class DiscountStrategy {
public:
  // Virtual destructor for safe polymorphic destruction
  virtual ~DiscountStrategy() = default;

  // virtual function that all strategies must implement
  [[nodiscard]] virtual double calculateDiscount(double totalAmount) const = 0;
};

#endif // STORE_SALE_SYSTEM_DISCOUNTSTRATEGY_H
