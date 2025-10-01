/*
 * Lab2_Ex5.c
 *
 *  Created on: Sep 30, 2025
 *      Author: Admin
 */
#include "Lab2_Ex5.h"
#include "main.h"
void updateClockBuffer(int hour, int min, int sec){
	led_buffer[0] = hour/10;
	led_buffer[1] = hour%10;
	led_buffer[2] = min/10;
	led_buffer[3] = min%10;
	update7SEG(index_led++);
	if(index_led >= MAX_LED){
		index_led = 0;
	}
}
