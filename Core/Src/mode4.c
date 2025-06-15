/*
 * mode5.c
 *
 *  Created on: Jan 16, 2024
 *      Author: yuho-
 */

#include "global.h"

void mode4() {

    int mode = 0;

    while (1) {
        mode = select_mode(mode);

        switch (mode) {
        case 0: //  通常ターンの調整

            printf("Mode 2-0 Normal Turn.\n");

            MF.FLAG.RUNNING = 1;

            // 直線
            acceleration_straight = 1000;
            acceleration_straight_dash = 0; // 5000
            // ターン
            velocity_turn90 = 300;
            alpha_turn90 = 12700;
            acceleration_turn = 0;
            dist_offset_in = 14;
            dist_offset_out = 20; // 32
            val_offset_in = 768;
            angle_turn_90 = 89.5;

            // 壁制御とケツ当て
            kp_wall = 0.0;
            duty_setposition = 50;

            velocity_interrupt = 0;

            drive_variable_reset();
            IMU_GetOffset();

            half_sectionA(300);
            half_sectionU();
            half_sectionU();
            turn_R90(0);
            half_sectionD(0);

            led_flash(5);
            drive_stop();

            MF.FLAG.RUNNING = 0;

            break;

        case 1: // 90deg大回りターンの調整

            printf("Mode 2-1 Large Turn 90deg.\n");

            MF.FLAG.RUNNING = 1;

            // 直線
            acceleration_straight = 1000;
            acceleration_straight_dash = 1000; // 5000

            // 90°大回りターン
            velocity_l_turn_90 = 500;
            alpha_l_turn_90 = 4100;
            angle_l_turn_90 = 89.5;
            dist_l_turn_out_90 = 8;

            // 壁制御とケツ当て
            kp_wall = 0.02;
            duty_setposition = 40;

            velocity_interrupt = 0;

            led_flash(10);

            drive_variable_reset();
            IMU_GetOffset();
            drive_enable_motor();

            led_flash(5);

            half_sectionA(500);
            l_turn_R90();
            half_sectionD(0);

            led_flash(5);
            drive_stop();

            MF.FLAG.RUNNING = 0;

            break;

        case 2: // 180deg大回りターンの調整

            printf("Mode 2-2 Large Turn 180deg.\n");

            MF.FLAG.RUNNING = 1;

            // 直線
            acceleration_straight = 1000;
            acceleration_straight_dash = 1000; // 5000

            // 180°大回りターン
            velocity_l_turn_180 = 450;
            alpha_l_turn_180 = 3600;
            angle_l_turn_180 = 180;
            dist_l_turn_out_180 = 15;

            // 壁制御とケツ当て
            kp_wall = 0.05;
            duty_setposition = 40;

            velocity_interrupt = 0;

            led_flash(10);

            drive_variable_reset();
            IMU_GetOffset();
            drive_enable_motor();

            led_flash(5);

            half_sectionA(450);
            l_turn_R180(0);
            half_sectionD(0);

            led_flash(5);
            drive_stop();

            MF.FLAG.RUNNING = 0;

            break;

        case 3:
            printf("Mode 2-3.\n");

            break;

        case 4:
            printf("Mode 2-4.\n");

            break;

        case 5:
            printf("Mode 2-5.\n");

            break;

        case 6:

            printf("Mode 2-6.\n");

            break;

        case 7:

            printf("Mode 2-7.\n");

            break;
        }
    }
}
