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


void bubble_sort (unsigned char* test, int len) {

    int i, j;
   
  for (int i=0;i<len-1;i++) {

    for(int j=0;j<len-i-1;j++) {

      if(test[j] < test[j+1]) {

        swapPos(&test[j],&test[j+1]);

      }

    }

  }

}


unsigned char print_array (unsigned char* test, int len) {

  int columns = 8;

  std::cout << "[Print array]: [\n";

  for (int i = 0; i < len; i++) {

    std::cout << "\t" << (int)test[i];
    
    if (((i + 1) % columns) == 0) {

      std::cout << std::endl;

    }

  }

  std::cout << "]"<< std::endl;

}


void copy_test (const unsigned char* test, unsigned char* copy, int len) {
    
  for (int i = 0; i < len; i++) {
        copy[i] = test[i];
    }
}


void print_statistics (const unsigned char* test,
                       int len,
                       Statistics* stats_obj) {

  int max = stats_obj->find_maximun(test, len);
  LOG("El maximo es: " << max);

  int min = stats_obj->find_min(test, len);
  LOG("El minimo es: " << min);  

  int mean = stats_obj->find_mean(test, len);
  LOG("La media es: " << mean);

  int median = stats_obj->find_median(test, len);
  LOG("La mediana es: " << median);
}