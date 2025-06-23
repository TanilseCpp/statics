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
 * @file main.cpp 
 * @brief Entry point
 *
 * Entry point for the first assessmet
 *
 * @author Tanilse Cano Diaz
 * @date 20 june 2025
 *
 */

// Compile whith this:
// g++ -o ../bin/a.exe main.cpp stats.cpp utilities.cpp -I../inc

#include <iostream>
#include "stats.h"
#include "utilities.h"

/* Size of the Data Set */
constexpr int SIZE = 40;

int main() {

  unsigned char test[SIZE] = { 34, 201, 190, 154,   8, 194,   2,   6,
                              114, 88,   45,  76, 123,  87,  25,  23,
                              200, 122, 150, 90,   92,  87, 177, 244,
                              201,   6,  12,  60,   8,   2,   5,  67,
                                7,  87, 250, 230,  99,   3, 100,  90};
  

  print_array (test, SIZE);
  std::cout << std::endl;

  bubbleSort(test, SIZE);
  print_array (test, SIZE);
  std::cout << std::endl;

  find_maximun(test, SIZE);

  find_min(test, SIZE);

  int mean = find_mean(test, SIZE);
  std::cout << "La media es: " << mean << std::endl;

  int median = find_median(test, SIZE);
  std::cout << "La mediana es: " << median << std::endl;

  return 0;

}