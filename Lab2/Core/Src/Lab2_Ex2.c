/*
 * Lab2_Ex2.c
 *
 *  Created on: Sep 30, 2025
 *      Author: Admin
 */
#include "Lab2_Ex2.h"
#include "main.h"
void ledEx2(){
	HAL_GPIO_TogglePin(DOT_GPIO_Port, DOT_Pin);
}
void Ex2choseState(int Ledstate){
	switch (Ledstate) {
		case 0:
			HAL_GPIO_WritePin(En0_GPIO_Port, En2_Pin, Ledstate);
			HAL_GPIO_WritePin(En1_GPIO_Port, En3_Pin, Ledstate^1);
			display7SEG(3);
			break;
		case 1:
			HAL_GPIO_WritePin(En0_GPIO_Port, En2_Pin, Ledstate);
			HAL_GPIO_WritePin(En1_GPIO_Port, En3_Pin, Ledstate^1);
			display7SEG(0);
			break;
		default:
			break;
	}
}

