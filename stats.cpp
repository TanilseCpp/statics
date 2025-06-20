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
 * @file stats.c
 * @brief Implementation of statistical operations
 *
 * Implementation of statistical functions on a matrix.
 *
 * @author Tanilse Cano Diaz
 * @date 20 June 2025
 *
 */

#include "stats.h"


unsigned char find_maximun (unsigned const char* test, int SIZE) {

  std::cout << "El maximo es: " << (int)test[0] << std::endl;

}


unsigned char find_min (unsigned char* test, int SIZE) {

  std::cout << "El minimo es: " << (int)test[SIZE-1] << std::endl;

}


int find_mean (unsigned char* test, int SIZE) {
  
  int i;
  int sum = 0;

  for (i = 0; i < SIZE; i++) {

        sum += *test;
        test++;

  }

  return (sum / SIZE);

}


int find_median (unsigned char* test, int SIZE) {
  
  int median = 0;

  if ((SIZE % 2) == 0) {

    median = ( ( test[(SIZE/2) - 1] + test[SIZE/2] ) / 2 );

  } else {

    median = test[(SIZE + 1) / 2 - 1];

  }

  return median;

}