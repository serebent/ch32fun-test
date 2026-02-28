/*
 * test of ssd1306_drawImage
 * 02-28-2026 @serebent
 */

// #define SSD1306_64X32
// #define SSD1306_72X40
#define SSD1306_128X32
//#define SSD1306_128X64

// #define SSD1306_BMP_MSB_FIRST
#define SSD1306_BMP_LSB_FIRST

#include "ch32fun.h"
#include <stdio.h>
#include "ssd1306_i2c.h"
#include "ssd1306.h"
#include "test_bmp.h"

void test_bomb() {
	printf("Testing... bomb image.\r\n");
	ssd1306_drawImage(0, 0, bomb_i_stripped, 32, 32, 0);
	ssd1306_refresh();
	Delay_Ms(2000);
}

void test_all_px() {
	printf("Testing... all pixels image.\r\n");
	ssd1306_drawImage(0, 0, img_all_pix, ALL_PIX_W, ALL_PIX_H, 0);
	ssd1306_refresh();
	Delay_Ms(2000);
}

void test_right() {
	printf("Testing... right image.\r\n");
	for (int x = 0; x < SSD1306_W; x++) {
		ssd1306_setbuf(0);
		ssd1306_drawImage(x, (SSD1306_H + IMG_LR_H) / 2, img_right, IMG_LR_W, IMG_LR_H, 0);
		ssd1306_refresh();
		Delay_Ms(10);
	}
}
void test_left() {
	printf("Testing... left image.\r\n");
	for (int x = SSD1306_W; x > 0; x--) {
		ssd1306_setbuf(0);
		ssd1306_drawImage(x, (SSD1306_H + IMG_LR_H) / 2, img_left, IMG_LR_W, IMG_LR_H, 0);
		ssd1306_refresh();
		Delay_Ms(10);
	}
}

void clear() {
	ssd1306_setbuf(0);
	ssd1306_refresh();
}

int main() {
	SystemInit();
	Delay_Ms( 100 );

	if (ssd1306_i2c_init()) {
		printf("I2C init failed\r\n");
		while(1);
	}

	if (ssd1306_init()) {
		printf("OLED init failed\r\n");
		while(1);
	}

	clear();

#ifdef SSD1306_BMP_LSB_FIRST
		printf("\r\n<<<LSB FIRST>>>\r\n");
#else
		printf("\r\n<<<MSB FIRST>>>\r\n");
#endif

	while(1) {
		test_bomb();
		test_all_px();
		test_right();
		test_left();

		clear();
		Delay_Ms(2000);
	}
}
