//
// Created by daengineer on 2026-04-28.
//

#ifndef STORE_SALE_SYSTEM_AMOUNT_H
#define STORE_SALE_SYSTEM_AMOUNT_H

class Amount {
public:
  explicit Amount(const double amt = 0.0) : amount(amt) {}

  [[nodiscard]] constexpr double getAmount() const { return amount; }

  [[nodiscard]] constexpr Amount operator+(const Amount &other) const {
    return Amount(this->amount + other.amount);
  }

  [[nodiscard]] constexpr Amount operator-(const Amount &other) const {
    return Amount(this->amount - other.amount);
  }

  [[nodiscard]] constexpr Amount operator*(const double &factor) const {
    return Amount(this->amount * factor);
  }

private:
  double amount;
};

#endif // STORE_SALE_SYSTEM_AMOUNT_H
