/*
 * Lab2_Ex3.c
 *
 *  Created on: Sep 30, 2025
 *      Author: Admin
 */
#include "Lab2_Ex3.h"
#include "main.h"
const int MAX_LED = 4;
int index_led = 0;
int led_buffer [4] = {1 , 2 , 3 , 4};
void update7SEG(int index){
	switch (index) {
		case 0:
			HAL_GPIO_WritePin(En0_GPIO_Port, En1_Pin, SET);
			HAL_GPIO_WritePin(En0_GPIO_Port, En2_Pin, SET);
			HAL_GPIO_WritePin(En0_GPIO_Port, En3_Pin, SET);
			display7SEG(led_buffer[0]);
			HAL_GPIO_WritePin(En0_GPIO_Port, En0_Pin, RESET);
			break;
		case 1:
			HAL_GPIO_WritePin(En0_GPIO_Port, En0_Pin, SET);
			HAL_GPIO_WritePin(En0_GPIO_Port, En2_Pin, SET);
			HAL_GPIO_WritePin(En0_GPIO_Port, En3_Pin, SET);
			display7SEG(led_buffer[1]);
			HAL_GPIO_WritePin(En0_GPIO_Port, En1_Pin, RESET);
			break;
		case 2:
			HAL_GPIO_WritePin(En0_GPIO_Port, En0_Pin, SET);
			HAL_GPIO_WritePin(En0_GPIO_Port, En1_Pin, SET);
			HAL_GPIO_WritePin(En0_GPIO_Port, En3_Pin, SET);
			display7SEG(led_buffer[2]);
			HAL_GPIO_WritePin(En0_GPIO_Port, En2_Pin, RESET);
			break;
		case 3:
			HAL_GPIO_WritePin(En0_GPIO_Port, En0_Pin, SET);
			HAL_GPIO_WritePin(En0_GPIO_Port, En1_Pin, SET);
			HAL_GPIO_WritePin(En0_GPIO_Port, En2_Pin, SET);
			display7SEG(led_buffer[3]);
			HAL_GPIO_WritePin(En0_GPIO_Port, En3_Pin, RESET);
			break;
		default:
			break;
	}
}
