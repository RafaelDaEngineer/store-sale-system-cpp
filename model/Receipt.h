//
// Created by daengineer on 2026-04-29.
//

#ifndef STORE_SALE_SYSTEM_RECEIPT_H
#define STORE_SALE_SYSTEM_RECEIPT_H
#include "Amount.h"
#include "dto/ReceiptDTO.h"
#include "dto/ReceiptItemDTO.h"
#include <chrono>
#include <string>
#include <vector>

class Receipt {
public:
  Receipt(const Sale &sale, const Amount &amountPaid);

  [[nodiscard]] ReceiptDTO createReceiptDTO() const;

  [[nodiscard]] Amount getChange() const;

  [[nodiscard]] Amount getAmountPaid() const;

private:
  const Sale &sale;
  Amount amountPaid;
  Amount change;

  Amount calculateChange() const;

  std::string
  formatDateTime(const std::chrono::system_clock::time_point &dateTime) const;

  std::vector<ReceiptItemDTO> createReceiptItems() const;
};

#endif // STORE_SALE_SYSTEM_RECEIPT_H
