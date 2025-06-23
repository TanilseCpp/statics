/******************************************************************************
 * Copyright (C) 2017 by Alex Fosdick - University of Colorado
 *
 * Redistribution, modification or use of this software in source or binary
 * forms is permitted as long as the files maintain this copyright. Users are 
 * permitted to modify this and use it to learn about the field of embedded
 * software. Alex Fosdick and the University of Colorado are not liable for any
 * misuse of this material. 
 *
 *****************************************************************************/

/**
 * @file utilities.cpp
 * @brief Implementation of utilities operations
 *
 * Implementation of utilities functions on statistical operations.
 *
 * @author Tanilse Cano Diaz
 * @date 20 June 2025
 *
 */

#include "utilities.h"


void swapPos (unsigned char* n1, unsigned char* n2) {

    unsigned char pos_temp = *n1;
    *n1 = *n2;
    *n2 = pos_temp;

}


void bubbleSort (unsigned char* test, int SIZE) {

    int i, j;
   
  for (int i=0;i<SIZE-1;i++) {

    for(int j=0;j<SIZE-i-1;j++) {

      if(test[j] < test[j+1]) {

        swapPos(&test[j],&test[j+1]);

      }

    }

  }

}


unsigned char print_array (unsigned char* test, int SIZE) {

  int columns = 8;

  std::cout << "[Print array]: [\n";

  for (int i = 0; i < SIZE; i++) {

    std::cout << "\t" << (int)test[i];
    
    if (((i + 1) % columns) == 0) {

      std::cout << std::endl;

    }

  }

  std::cout << "]"<< std::endl;

}


void copy_test (unsigned char* test, unsigned char* copy, int SIZE) {
    
  for (int i = 0; i < SIZE; i++) {
        copy[i] = test[i];
    }
}