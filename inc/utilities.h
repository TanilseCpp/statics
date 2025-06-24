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
 * @file utilities.h 
 * @brief Headers for utilities.
 *
 * In this file are the prototypes of the utilities needed for the functions.
 *
 * @author Tanilse Cano Diaz
 * @date 20 June 2025
 *
 */
#ifndef __UTILITIES_H__
#define __UTILITIES_H__

#include<iostream>
#include "stats.h"

#define LOG(x) std::cout << x << std::endl


/**
 * @brief Swap of position for each iteration
 *
 * Take the first variable and store it in a temporary variable, then take the
 * second value and assign it to the first variable, and finally assign the
 * temporary variable to the second variable.
 *
 * @param n1 First variable
 * @param n2 Second variable
 */
void swapPos (unsigned char* n1, unsigned char* n2);


/**
 * @brief Sort from largest to smallest
 *
 * Given an array of data and a length, sort the array from largest to 
 * smallest.
 *
 * @param test Data array
 * @param SIZE Data array length
 */
void bubble_sort (unsigned char* test, int len);


/**
 * @brief Print the array to the screen
 *
 * Given an array of data and a length, print the array to the screen.
 *
 * @param test Data array
 * @param SIZE Data array length 
 */

unsigned char print_array (unsigned char* test, int len);


/**
 * @brief Copy the array
 *
 * Takes a data matrix and a length and makes a copy.
 *
 * @param test Data array
 * @param copy Data array copy
 * @param SIZE Data array length 
 */
void copy_test (const unsigned char* test, unsigned char* copy, int len);


/**
 * @brief Print the statistics on screen
 *
 * A function that prints the statistics of a matrix including minimum, maximum,
 * mean, and median.
 *
 * @param test Data array
 * @param SIZE Data array length 
 */
void print_statistics (const unsigned char* test,
                       int len,
                       Statistics* stats_obj);


#endif /* __UTILITIES_H__ */