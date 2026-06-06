//
// Created by daengineer on 2026-04-28.
//

#ifndef STORE_SALE_SYSTEM_CASHREGISTER_H
#define STORE_SALE_SYSTEM_CASHREGISTER_H
#include "Amount.h"

#include <vector>

class CashRegister {
public:
  void addPayment(Amount payment) {};

  double getBalance() { return Amount().getAmount(); }

  void addObserver() {}

  void removeObserver() {}

private:
  Amount balance;

  void notifyObservers() {}
};

#endif // STORE_SALE_SYSTEM_CASHREGISTER_H
