/*
 * params.h
 *
 *  Created on: May 2, 2019
 *      Author: blue
 */

#ifndef INC_PARAMS_H_
#define INC_PARAMS_H_



/*============================================================
    各種定数（パラメータ）設定
============================================================*/
/*------------------------------------------------------------
    走行系
------------------------------------------------------------*/
//----走行パルス関連----
#define PULSE_SEC_HALF      219   //半区画走行用パルス。2倍すると1区画分に 208
#define PULSE_ROT_R90       154   //右90度回転用パルス数 145
#define PULSE_ROT_L90       154   //左90度回転用パルス数 145
#define PULSE_ROT_180       307   //180度回転用パルス数 289
#define PULSE_AP            32    //助走パルス数
#define PULSE_TUR_OUT       337   //旋回用外輪パルス数
#define PULSE_SETPOS_BACK   300   //後ろ壁に当てるために下がるパルス数
#define PULSE_SETPOS_SET    103    //後ろ壁から中央までのパルス数
//----テーブルカウンタ関連----
#define MAX_T_CNT PULSE_SEC_HALF  //テーブルカウンタの最大値
#define MIN_T_CNT 0               //テーブルカウンタの最小値
#define MAX_T_CNT_S PULSE_SEC_HALF*7  //スラローム用のカウンタの最大値
#define MAX_T_CNT_UP_1 PULSE_SEC_HALF*3   //既知区間加速用カウンタの最大値(1)
#define MAX_T_CNT_UP_2 PULSE_SEC_HALF*5   //既知区間加速用カウンタの最大値(2)
#define MAX_T_CNT_UP_3 PULSE_SEC_HALF*7   //既知区間加速用カウンタの最大値(3)

#define MAX_T_CNT_H 1500+PULSE_SEC_HALF     //高速モード時のテーブルカウンタの最大値
#define MAX_T_CNT_S_H 1500+PULSE_SEC_HALF*7  //高速モード時のスラローム用のカウンタの最大値
#define MAX_T_CNT_UP_H 1500+PULSE_SEC_HALF*3   //高速モード時の既知区間加速用カウンタの最大値
//----タイマ関連----
#define DEFAULT_INTERVAL  2500    //デフォルトのインターバル


//----動作方向関連----
#define MT_FWD_L  GPIO_PIN_RESET    //CW/CCWで前に進む出力（左）
#define MT_BACK_L GPIO_PIN_SET      //CW/CCWで後ろに進む出力（左）
#define MT_FWD_R  GPIO_PIN_SET      //CW/CCWで前に進む出力（右）
#define MT_BACK_R GPIO_PIN_RESET    //CW/CCWで後ろに進む出力（右）



/*------------------------------------------------------------
    センサ系
------------------------------------------------------------*/
//----壁判断閾値（しきい値）----
#define WALL_BASE_FR  375    //前壁右センサ
#define WALL_BASE_FL  375    //前壁左センサ
#define WALL_BASE_R   350   //右壁センサ
#define WALL_BASE_L   350   //左壁センサ

//----制御閾値（しきい値）----
#define CTRL_BASE_L   10   //左制御閾値
#define CTRL_BASE_R   10   //右制御閾値
#define CTRL_MAX      500000   //制御量上限値
#define CTRL_CONT     0.24F  //比例制御係数
#define CTRL_CONT_S   0.1F

//----赤外線（赤色）LED発光待機時間（単位はマイクロ秒）
#define IR_WAIT_US  15



/*------------------------------------------------------------
    探索系
------------------------------------------------------------*/
//----ゴール座標----
#define GOAL_X 9  //7
#define GOAL_Y 7  //7


#endif /* INC_PARAMS_H_ */
