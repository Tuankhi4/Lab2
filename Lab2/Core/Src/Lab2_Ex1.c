/*
 * Lab2_Ex1.c
 *
 *  Created on: Sep 30, 2025
 *      Author: Admin
 */
#include "Lab2_Ex1.h"
#include "main.h"
//  const uint8_t num_stack_10[10] = {
//  	    0b01000000, // 0: Tắt g. Bật a,b,c,d,e,f.
//  	    0b01111001, // 1: Tắt a,d,e,f,g. Bật b,c.
//  	    0b00100100, // 2: Tắt c,f. Bật a,b,g,e,d.
//  	    0b00110000, // 3: Tắt e,f. Bật a,b,g,c,d.
//  	    0b00011001, // 4: Tắt a,d,e. Bật f,g,b,c.
//  	    0b00010010, // 5: Tắt b,e. Bật a,f,g,c,d.
//  	    0b00000010, // 6: Tắt b. Bật a,f,e,d,c,g.
//  	    0b01111000, // 7: Tắt d,e,f,g. Bật a,b,c.
//  	    0b00000000, // 8: Bật tất cả.
//  	    0b00010000  // 9: Tắt e. Bật a,b,c,d,f,g.
//  };
//void display7SEG(int num){
//
//uint8_t num_select = num_stack_10[num];
//		HAL_GPIO_WritePin(SEG0_GPIO_Port, SEG0_Pin, num_select & 1);
//		HAL_GPIO_WritePin(SEG0_GPIO_Port, SEG1_Pin, num_select & 2);
//		HAL_GPIO_WritePin(SEG0_GPIO_Port, SEG2_Pin, num_select & 4);
//		HAL_GPIO_WritePin(SEG0_GPIO_Port, SEG3_Pin, num_select & 8);
//		HAL_GPIO_WritePin(SEG0_GPIO_Port, SEG4_Pin, num_select & 16);
//		HAL_GPIO_WritePin(SEG0_GPIO_Port, SEG5_Pin, num_select & 32);
//		HAL_GPIO_WritePin(SEG0_GPIO_Port, SEG6_Pin, num_select & 64);
//
//}
void Ex1choseState(int Ledstate){
	switch (Ledstate) {
		case 0:
			HAL_GPIO_WritePin(En0_GPIO_Port, En0_Pin, Ledstate);
			HAL_GPIO_WritePin(En1_GPIO_Port, En1_Pin, Ledstate^1);
			display7SEG(1);
			break;
		case 1:
			HAL_GPIO_WritePin(En0_GPIO_Port, En0_Pin, Ledstate);
			HAL_GPIO_WritePin(En1_GPIO_Port, En1_Pin, Ledstate^1);
			display7SEG(2);
			break;
		default:
			break;
	}
}
