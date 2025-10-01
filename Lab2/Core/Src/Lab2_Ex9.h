/*
 * Lab2_Ex9.h
 *
 *  Created on: Oct 1, 2025
 *      Author: Admin
 */

#ifndef SRC_LAB2_EX9_H_
#define SRC_LAB2_EX9_H_
#include "stdint.h"
const int MAX_LED_MATRIX;
int index_led_matrix;
void updateLEDMatrix(int index);
extern const uint8_t matrix_buffer[8];
void clearOldLed();

#endif /* SRC_LAB2_EX9_H_ */
