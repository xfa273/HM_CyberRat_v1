/*
 * path.h
 *
 *  Created on: Mar 16, 2024
 *      Author: yuho-
 */

#ifndef INC_PATH_H_
#define INC_PATH_H_

#define L_TURN_R 500
#define L_TURN_L 600

void simplifyPath(void);
void convertLTurn(void);
void convertDiagonal(void);
void makePath(uint8_t path_type);

#endif /* INC_PATH_H_ */

/*
200 直進
300 右小回り
400 左小回り
500 右大回り
600 左大回り
700 45°ターン
800 V90ターン
900 135°ターン
1000 斜め直進
*/
