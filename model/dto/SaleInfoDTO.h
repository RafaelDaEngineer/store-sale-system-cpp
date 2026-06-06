//
// Created by daengineer on 2026-04-28.
//

#ifndef STORE_SALE_SYSTEM_SALEINFODTO_H
#define STORE_SALE_SYSTEM_SALEINFODTO_H
#include "../Amount.h"

#include <vector>

struct SaleInfoDTO {
  int saleId;
  Amount runningTotal;
  std::pmr::vector<ItemDTO> items;
  int customerId;
  Amount totalVAT;
};
#endif // STORE_SALE_SYSTEM_SALEINFODTO_H
