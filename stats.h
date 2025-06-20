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
 * @file stats.h 
 * @brief Headers for statistics
 *
 * In this file the prototypes of all the functions that calculate
 * attributes of matrices are declared.
 *
 * @author Tanilse Cano Diaz
 * @date 20 June 2025
 *
 */
#ifndef __STATS_H__
#define __STATS_H__

#include<iostream>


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
void bubbleSort (unsigned char* test, int SIZE);


/**
 * @brief Print the array to the screen
 *
 * Given an array of data and a length, print the array to the screen.
 *
 * @param test Data array
 * @param SIZE Data array length 
 */

unsigned char print_array (unsigned char* test, int SIZE);


/**
 * @brief Calculate the maximum of a matrix
 *
 * Given a data array and a length, return the maximum.
 *
 * @param test Data array
 * @param SIZE Data array length
 *
 * @return maximum 
 */
unsigned char find_maximun (unsigned char* test, int SIZE);


/**
 * @brief Calculate the minimum of a matrix
 *
 * Given a data array and a length, return the minimum.
 *
 * @param test Data array
 * @param SIZE Data array length
 *
 * @return minimum 
 */
unsigned char find_min (unsigned char* test, int SIZE);


/**
 * @brief Calculate the mean of a matrix
 *
 * Given a data array and a length, return the mean.
 *
 * @param test Data array
 * @param SIZE Data array length
 *
 * @return mean 
 */
int find_mean (unsigned char* test, int SIZE);


/**
 * @brief Calculate the median of a matrix
 *
 * Given a data array and a length, return the median.
 *
 * @param test Data array
 * @param SIZE Data array length
 *
 * @return median 
 */
int find_median (unsigned char* test, int SIZE);


#endif /* __STATS_H__ */