/*
 * mode5.c
 *
 *  Created on: Jan 16, 2024
 *      Author: yuho-
 */

#include "global.h"

void mode1() {

    int mode = 0;

    while (1) {
        mode = select_mode(mode);

        switch (mode) {
        case 0: // LED全部点灯

            printf("Mode 1-0.\n");

            while (1) {
                led_write(1, 1, 1);
            }

            break;

        case 1: // 足立法全面探索 300mm/s

            printf("Mode 1-1.\n");

            // 直線
            acceleration_straight = 1000;
            acceleration_straight_dash = 700; // 5000
            // ターン
            velocity_turn90 = 300;
            alpha_turn90 = 9000;
            acceleration_turn = 0;
            dist_offset_in = 8;
            dist_offset_out = 13; // 32
            val_offset_in = 1600;
            val_offset_in = 0;
            angle_turn_90 = 90.0;
            // 壁切れ後の距離
            dist_wall_end = 12;

            // 壁制御とケツ当て
            kp_wall = 0.04;
            duty_setposition = 50;

            velocity_interrupt = 0;

            led_flash(10);

            drive_variable_reset();
            IMU_GetOffset();
            drive_enable_motor();

            led_flash(2);

            get_base();

            drive_start();

            adachi();

            drive_stop();

            break;

        case 2: // 足立法全面探索 300mm/s

            printf("Mode 1-1.\n");

            // 直線
            acceleration_straight = 1000;
            acceleration_straight_dash = 700; // 5000
            // ターン
            velocity_turn90 = 300;
            alpha_turn90 = 12800;
            acceleration_turn = 0;
            dist_offset_in = 14;
            dist_offset_out = 19.5; // 32
            val_offset_in = 1950;
            val_offset_in = 0;
            angle_turn_90 = 89.5;
            // 壁切れ後の距離
            dist_wall_end = 12;

            // 壁制御とケツ当て
            kp_wall = 0.04;
            duty_setposition = 50;

            velocity_interrupt = 0;

            led_flash(10);

            drive_variable_reset();
            IMU_GetOffset();
            drive_enable_motor();

            led_flash(2);

            get_base();

            drive_start();

            adachi();

            drive_stop();

            break;

        case 3: // 足立法全面探索 400mm/s

            printf("Mode 1-2.\n");

            // 直線
            acceleration_straight = 1777.78;
            acceleration_straight_dash = 1200; // 5000
            // ターン
            velocity_turn90 = 400;
            alpha_turn90 = 14800;
            acceleration_turn = 0;
            dist_offset_in = 5;
            dist_offset_out = 11; // 32
            val_offset_in = 1650;
            angle_turn_90 = 89.5;
            // 壁切れ後の距離
            dist_wall_end = 12;

            // 壁制御とケツ当て
            kp_wall = 0.04;
            duty_setposition = 50;

            velocity_interrupt = 0;

            led_flash(10);

            drive_variable_reset();
            IMU_GetOffset();
            drive_enable_motor();

            led_flash(2);

            get_base();

            drive_start();

            adachi();

            drive_stop();

            break;

        case 4:
            printf("Mode 1-4.\n");

            break;

        case 5: // ターン調整 300mm/s

            printf("Mode 1-5.\n");

            MF.FLAG.RUNNING = 1;

            // 直線
            acceleration_straight = 1000;
            acceleration_straight_dash = 0; // 5000
            // ターン
            velocity_turn90 = 300;
            alpha_turn90 = 12500;
            acceleration_turn = 0;
            dist_offset_in = 14;
            dist_offset_out = 24; // 32
            val_offset_in = 768;
            angle_turn_90 = 90;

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

        case 6: // ターン調整 700mm/s

            printf("Mode 1-6.\n");

            break;

        case 7: // ターン調整 900mm/s

            printf("Mode 1-7.\n");

            break;
        }
    }
}
