//
// Created by daengineer on 2026-04-28.
//

#ifndef STORE_SALE_SYSTEM_RECEIPTITEMDTO_H
#define STORE_SALE_SYSTEM_RECEIPTITEMDTO_H
#include "../Amount.h"

struct ReceiptItemDTO {
  ItemDTO item;
  int quantity;
};

#endif // STORE_SALE_SYSTEM_RECEIPTITEMDTO_H