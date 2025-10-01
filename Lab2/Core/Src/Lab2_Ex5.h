/*
 * Lab2_Ex5.h
 *
 *  Created on: Sep 30, 2025
 *      Author: Admin
 */

#ifndef SRC_LAB2_EX5_H_
#define SRC_LAB2_EX5_H_
const int MAX_LED;
int index_led;
int led_buffer [4] ;
void display7SEG(int num);
void update7SEG(int index);
void updateClockBuffer(int hour, int min, int sec);


#endif /* SRC_LAB2_EX5_H_ */
