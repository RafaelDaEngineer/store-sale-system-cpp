cmake_minimum_required(VERSION 4.2)

set(CMAKE_CXX_STANDARD 23)

set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_CXX_MODULE_STD ON)

project(store_sale_system)

add_executable(store_sale_system startup/main.cpp
        controller/Controller.cpp
        controller/Controller.h
        model/Amount.cpp
        model/Amount.h
        model/SaleLogger.cpp
        model/SaleLogger.h
        model/CashRegister.cpp
        model/CashRegister.h
        model/dto/ReceiptDTO.h
        model/dto/ReceiptItemDTO.h
        model/dto/SaleInfoDTO.h
        view/View.cpp
        view/View.h
        model/Receipt.cpp
        model/Receipt.h
        model/DiscountStrategy.cpp
        model/DiscountStrategy.h
)
