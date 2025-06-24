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
#include "utilities.h"


unsigned char Statistics::find_maximun (const unsigned char* test, int len) {

  unsigned char* copy = new unsigned char[len];

  copy_test (test, copy, len);

  bubble_sort (copy, len);

  unsigned char max = copy[0];

  delete[] copy;

  return max;

}


unsigned char Statistics::find_min (const unsigned char* test, int len) {

  unsigned char* copy = new unsigned char[len];

  copy_test (test, copy, len);

  bubble_sort (copy, len);

  unsigned char min = copy[len-1];

  delete[] copy;

  return min;

}


int Statistics::find_mean (const unsigned char* test, int SIZE) {
  
  int i;
  int sum = 0;

  for (i = 0; i < SIZE; i++) {

        sum += *test;
        test++;

  }

  return (sum / SIZE);

}


int Statistics::find_median (const unsigned char* test, int len) {
  
  int median = 0;
  unsigned char* copy = new unsigned char[len];

  copy_test (test, copy, len);

  bubble_sort (copy, len);

  if ((len % 2) == 0) {

    median = ( ( copy[(len/2) - 1] + copy[len/2] ) / 2 );

  } else {

    median = copy[(len + 1) / 2 - 1];

  }

  return median;

}