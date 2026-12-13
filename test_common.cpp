#include "test_common.hpp"
#include <cstdio>
#include <iostream>


bool testSquareIndexToBitboard(){
    const auto expected_1 = squareIndexToBitboard(0);
    const auto expected_2 = squareIndexToBitboard(1);
    const auto expected_4 = squareIndexToBitboard(2);
    const auto expected_8 = squareIndexToBitboard(3);
    const auto expected_16 = squareIndexToBitboard(4);
    const auto expected_2to63 = squareIndexToBitboard(63);
    std::printf("expected 1: %u\n", expected_1);
    std::printf("expected 2: %u\n", expected_2);
    std::printf("expected 4: %u\n", expected_4);
    std::printf("expected 8: %u\n", expected_8);
    std::printf("expected 16: %u\n", expected_16);
    std::cout<<"expected 2to63: "<<expected_2to63<<std::endl;
    //std::printf("expected 2to63: %PRIu64\n", expected_2to63);
    return true;
}

bool testGetSquareIndexesFromBitboard(){
    const auto bitboard_1 = 1 | 1 << 7;
    auto expected_1 = std::vector<uint8_t>();
    //expected_1.push_back(static_cast<uint8_t>(0));
    expected_1.push_back(0);
    expected_1.push_back(7);
    const auto actual = getSquareIndexesFromBitboard(bitboard_1);
    bool result = actual.size() == expected_1.size();
    if(!result){
        std::printf("expected size %u, got %u\n", expected_1.size(), actual.size());
        return false;
    }
    for(auto i = 0; i < actual.size(); i++){
        if (actual[i] != expected_1[i]){
            result = false;
            break;
        }
    }
    if(!result){
        std::printf("Vectors not the same\n");
        std::printf("Expected: \n");
        printVector<uint8_t>(expected_1);
        std::printf("Actual: \n");
        printVector<uint8_t>(actual);
        return false;
    }
    std::printf("TEST PASSED");
    return true;
    //std::printf("expected: %s, got %s");
}


template <typename T>
void printVector(std::vector<T> vec){
    std::cout<<"[ ";
    for(auto it=vec.begin(); it!=vec.end(); it++){
        printf("%u, ", *it);
        //std::cout<<*it<<", ";
    }
    std::cout<<"]"<<std::endl;
}