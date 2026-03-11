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


unsigned char Statistics::find_max (const unsigned char* test, int len) {

  unsigned char max = test[0];

    for (int i = 1; i < len; i++) {
        if (test[i] > max) {
            max = test[i];
        }
    }

    return max;

}


unsigned char Statistics::find_min (const unsigned char* test, int len) {

  unsigned char min = test[0];

    for (int i = 1; i < len; i++) {
        if (test[i] < min) {
            min = test[i];
        }
    }

    return min;

}


int Statistics::find_mean (const unsigned char* test, int len) {
  
  int i;
  int sum = 0;

  for (i = 0; i < len; i++) {

    sum += test[i];

  }

  return (sum / len);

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

  delete[] copy;

  return median;

}


double Statistics::variance(const unsigned char* test, int len) {

  double mean = find_mean(test, len);

  double var = 0;

  for (int i = 0; i < len; i++) {

    double diff = test[i] - mean;
    var += diff * diff;

  }

  var = var / len;

  return var;

}


double Statistics::standard_deviation(const unsigned char* test, int SIZE) {

  return sqrt(variance(test, SIZE));

}