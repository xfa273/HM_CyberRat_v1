/*
 * test_mode.c
 *
 *  Created on: Dec 23, 2023
 *      Author: yuho-
 */

#include "global.h"

void test_mode() {

    int mode = 0;

    while (1) {
        mode = select_mode(mode);

        switch (mode) {
        case 0:

            printf("Test Mode 0.\n");

            break;

        case 1:

            printf("Test Mode 1 IMU Check.\n");

            drive_variable_reset();
            IMU_GetOffset();

            while (1) {

                printf("omega: %.3f [deg/s] ,  ", real_omega);

                printf("angle: %.3f [deg] ,  ", real_angle);

                printf("accl_x: %.3f ,  ", accel_x_true);

                printf("accl_y: %.3f\n", accel_y_true);

                HAL_Delay(100);
            }

            break;

        case 2:
            printf("Test Mode 2 Encoder Check.\n");

            drive_variable_reset();

            while (1) {

                printf("speed L R: %.3f %.3f [mm/s] ,  ", encoder_speed_l,
                       encoder_speed_r);
                printf("distance: %.3f [mm]\n", real_distance);

                HAL_Delay(100);
            }

            break;
        case 3:
            printf("Test Mode 3 Sensor AD Value Check.\n");

            while (1) {
                printf("R: %d, L: %d, FR: %d, FL: %d, BAT: %d\n", ad_r, ad_l,
                       ad_fr, ad_fl, ad_bat);

                HAL_Delay(300);
            }
            break;

        case 4:
            printf("Test Mode 4 Enkai-Gei.\n");

            led_flash(10);

            IMU_GetOffset();
            drive_enable_motor();

            drive_variable_reset();

            // 回転角度カウントをリセット
            real_angle = 0;
            IMU_angle = 0;
            target_angle = 0;

            // 走行距離カウントをリセット
            real_distance = 0;
            encoder_distance_r = 0;
            encoder_distance_l = 0;

            led_write(1, 1, 0);

            drive_start();

            drive_fan(250);

            break;
        case 5:
            printf("Test Mode 5.\n");

            break;
        case 6:

            printf("Test Mode 6.\n");

            break;

        case 7:

            printf("Test Mode 7.\n");

            break;
        }
    }
}
