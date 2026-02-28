all : flash

TARGET:=i2c_oled_test

TARGET_MCU?=CH32V003
include ../../ch32fun/ch32fun.mk

flash : cv_flash
clean : cv_clean
debug :
	../../minichlink/minichlink -a -T
