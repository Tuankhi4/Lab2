/*
 * Lab2_Ex9.c
 *
 *  Created on: Oct 1, 2025
 *      Author: Admin
 */
#include "Lab2_Ex9.h"
#include "main.h"
const int MAX_LED_MATRIX = 8;
int index_led_matrix = 0;
const uint8_t matrix_buffer[8] = {
    0xC3, // 11000011
    0x81, // 10000001
    0x3C, // 00111100
    0x3C, // 00111100
    0x00, // 00000000
    0x00, // 00000000
    0x3C, // 00111100
    0x3C  // 00111100
};
void clearOldLed(){
	  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW0_Pin, SET);
	  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW1_Pin, SET);
	  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW2_Pin, SET);
	  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW3_Pin, SET);
	  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW4_Pin, SET);
	  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW5_Pin, SET);
	  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW6_Pin, SET);
	  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW7_Pin, SET);
}
void updateLEDMatrix(int index){
	switch (index) {
		case 0:
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM0_Pin, matrix_buffer[0] & 1);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM1_Pin, matrix_buffer[0] & 2);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM2_Pin, matrix_buffer[0] & 4);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM3_Pin, matrix_buffer[0] & 8);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM4_Pin, matrix_buffer[0] & 16);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM5_Pin, matrix_buffer[0] & 32);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM6_Pin, matrix_buffer[0] & 64);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM7_Pin, matrix_buffer[0] & 128);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW0_Pin, RESET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW1_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW2_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW3_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW4_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW5_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW6_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW7_Pin, SET);
			break;
		case 1:
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM0_Pin, matrix_buffer[1] & 1);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM1_Pin, matrix_buffer[1] & 2);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM2_Pin, matrix_buffer[1] & 4);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM3_Pin, matrix_buffer[1] & 8);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM4_Pin, matrix_buffer[1] & 16);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM5_Pin, matrix_buffer[1] & 32);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM6_Pin, matrix_buffer[1] & 64);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM7_Pin, matrix_buffer[1] & 128);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW0_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW1_Pin, RESET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW2_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW3_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW4_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW5_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW6_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW7_Pin, SET);
			break;
		case 2:
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM0_Pin, matrix_buffer[2] & 1);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM1_Pin, matrix_buffer[2] & 2);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM2_Pin, matrix_buffer[2] & 4);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM3_Pin, matrix_buffer[2] & 8);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM4_Pin, matrix_buffer[2] & 16);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM5_Pin, matrix_buffer[2] & 32);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM6_Pin, matrix_buffer[2] & 64);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM7_Pin, matrix_buffer[2] & 128);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW0_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW1_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW2_Pin, RESET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW3_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW4_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW5_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW6_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW7_Pin, SET);
			break;
		case 3:
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM0_Pin, matrix_buffer[3] & 1);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM1_Pin, matrix_buffer[3] & 2);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM2_Pin, matrix_buffer[3] & 4);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM3_Pin, matrix_buffer[3] & 8);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM4_Pin, matrix_buffer[3] & 16);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM5_Pin, matrix_buffer[3] & 32);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM6_Pin, matrix_buffer[3] & 64);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM7_Pin, matrix_buffer[3] & 128);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW0_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW1_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW2_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW3_Pin, RESET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW4_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW5_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW6_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW7_Pin, SET);
			break;
		case 4:
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM0_Pin, matrix_buffer[4] & 1);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM1_Pin, matrix_buffer[4] & 2);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM2_Pin, matrix_buffer[4] & 4);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM3_Pin, matrix_buffer[4] & 8);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM4_Pin, matrix_buffer[4] & 16);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM5_Pin, matrix_buffer[4] & 32);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM6_Pin, matrix_buffer[4] & 64);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM7_Pin, matrix_buffer[4] & 128);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW0_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW1_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW2_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW3_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW4_Pin, RESET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW5_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW6_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW7_Pin, SET);
			break;
		case 5:
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM0_Pin, matrix_buffer[5] & 1);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM1_Pin, matrix_buffer[5] & 2);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM2_Pin, matrix_buffer[5] & 4);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM3_Pin, matrix_buffer[5] & 8);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM4_Pin, matrix_buffer[5] & 16);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM5_Pin, matrix_buffer[5] & 32);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM6_Pin, matrix_buffer[5] & 64);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM7_Pin, matrix_buffer[5] & 128);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW0_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW1_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW2_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW3_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW4_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW5_Pin, RESET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW6_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW7_Pin, SET);
			break;
		case 6:
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM0_Pin, matrix_buffer[6] & 1);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM1_Pin, matrix_buffer[6] & 2);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM2_Pin, matrix_buffer[6] & 4);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM3_Pin, matrix_buffer[6] & 8);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM4_Pin, matrix_buffer[6] & 16);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM5_Pin, matrix_buffer[6] & 32);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM6_Pin, matrix_buffer[6] & 64);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM7_Pin, matrix_buffer[6] & 128);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW0_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW1_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW2_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW3_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW4_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW5_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW6_Pin, RESET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW7_Pin, SET);
			break;
		case 7:
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM0_Pin, matrix_buffer[7] & 1);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM1_Pin, matrix_buffer[7] & 2);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM2_Pin, matrix_buffer[7] & 4);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM3_Pin, matrix_buffer[7] & 8);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM4_Pin, matrix_buffer[7] & 16);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM5_Pin, matrix_buffer[7] & 32);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM6_Pin, matrix_buffer[7] & 64);
			  HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM7_Pin, matrix_buffer[7] & 128);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW0_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW1_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW2_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW3_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW4_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW5_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW6_Pin, SET);
			  HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW7_Pin, RESET);
			break;
		default:
			break;
	}
}
