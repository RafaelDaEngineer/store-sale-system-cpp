//
// Created by daengineer on 2026-04-28.
//

#ifndef STORE_SALE_SYSTEM_RECEIPTDTO_H
#define STORE_SALE_SYSTEM_RECEIPTDTO_H
#include "../Amount.h"

#include <string>
#include <vector>
import std;

struct ReceiptDTO {
  std::string dateTime{};
  std::string discountDescription{"No discount"};
  std::vector<ReceipItemDTO> items;
  Amount totalAmount{};
  Amount totalVAT{};
  Amount totalAmountPaid{};
  Amount totalChange{};
};

#endif // STORE_SALE_SYSTEM_RECEIPTDTO_H