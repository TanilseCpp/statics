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
 * @brief Calculate the maximum of a matrix
 *
 * Given a data array and a length, return the maximum.
 *
 * @param test Data array
 * @param SIZE Data array length
 *
 * @return maximum 
 */
unsigned char find_maximun (unsigned const char* test, int SIZE);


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