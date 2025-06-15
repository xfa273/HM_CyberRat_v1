/*
 * mode5.c
 *
 *  Created on: Jan 16, 2024
 *      Author: yuho-
 */

#include "global.h"

void mode5() {

    int mode = 0;

    while (1) {
        mode = select_mode(mode);

        switch (mode) {
        case 0: //

            printf("Mode 5-0 Normal Turn.\n");

            // 直線
            acceleration_straight = 8000;
            acceleration_straight_dash = 0;
            velocity_straight = 0;

            // ターン
            velocity_turn90 = 1200;
            alpha_turn90 = 30800;
            acceleration_turn = 0;
            dist_offset_in = 10;
            dist_offset_out = 35;
            val_offset_in = 680;
            angle_turn_90 = 82;

            // 壁制御とケツ当て
            kp_wall = 0.05;
            duty_setposition = 40;

            velocity_interrupt = 0;

            led_flash(10);

            drive_variable_reset();
            IMU_GetOffset();
            drive_enable_motor();

            led_flash(5);

            drive_fan(300);

            led_flash(3);

            half_sectionA(1000);
            half_sectionU();
            turn_R90(0);
            half_sectionD(0);

            led_flash(5);

            drive_fan(0);
            led_flash(5);

            drive_stop();

            break;

        case 1: //

            printf("Mode 5-1 Large Turn 90deg.\n");

            // 直線
            acceleration_straight = 8000;
            acceleration_straight_dash = 0;
            velocity_straight = 0;

            // 90°大回りターン
            velocity_l_turn_90 = 1800;
            alpha_l_turn_90 = 11900;
            angle_l_turn_90 = 79;
            dist_l_turn_out_90 = 38;

            // 壁制御とケツ当て
            kp_wall = 0.05;
            duty_setposition = 40;

            velocity_interrupt = 0;

            led_flash(10);

            drive_variable_reset();
            IMU_GetOffset();
            drive_enable_motor();

            led_flash(5);

            drive_fan(300);

            led_flash(3);

            half_sectionA(1800);
            l_turn_R90();
            half_sectionD(0);

            led_flash(5);

            drive_fan(0);
            led_flash(5);

            drive_stop();

            break;

        case 2:

            printf("Mode 4-2 Large Turn 180deg.\n");

            // 直線
            acceleration_straight = 8000;
            acceleration_straight_dash = 0;
            velocity_straight = 0;

            // 180°大回りターン
            velocity_l_turn_180 = 1600;
            alpha_l_turn_180 = 10700;
            angle_l_turn_180 = 168;
            dist_l_turn_out_180 = 65;

            // 壁制御とケツ当て
            kp_wall = 0.05;
            duty_setposition = 40;

            velocity_interrupt = 0;

            led_flash(10);

            drive_variable_reset();
            IMU_GetOffset();
            drive_enable_motor();

            led_flash(5);

            drive_fan(300);

            led_flash(3);

            half_sectionA(1600);
            l_turn_R180(0);
            half_sectionD(0);

            led_flash(5);

            drive_fan(0);
            led_flash(5);

            drive_stop();

            break;

        case 3:
            printf("Mode 5-3.\n");

            break;

        case 4:
            printf("Mode 5-4.\n");

            break;

        case 5:
            printf("Mode 5-5.\n");

            break;

        case 6:

            printf("Mode 5-6.\n");

            break;

        case 7:

            printf("Mode 5-7.\n");

            break;
        }
    }
}
