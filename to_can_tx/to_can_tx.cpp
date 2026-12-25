/**
 * @file to_can_tx.cpp
 * @author qingyu
 * @brief
 * @version 0.1
 * @date 2026-05-14
 *
 * @copyright Copyright (c) 2026
 *
 */

#include <zephyr/kernel.h>
#include "to_can_tx.hpp"

#pragma message "Compiling Topic/To_Can_Tx"

K_MSGQ_DEFINE(user_can0_msgq,  sizeof(topic::to_can_tx::Message), 8,  4);  // 深度 8（最多 2 拍），4 字节对齐，满时 K_NO_WAIT 直接丢帧
K_MSGQ_DEFINE(user_can1_msgq,  sizeof(topic::to_can_tx::Message), 16, 4);  // 深度 16，4 字节对齐，满时 K_NO_WAIT 直接丢帧
K_MSGQ_DEFINE(user_can2_msgq,  sizeof(topic::to_can_tx::Message), 16, 4);  // 深度 16，4 字节对齐，满时 K_NO_WAIT 直接丢帧
K_MSGQ_DEFINE(user_can3_msgq,  sizeof(topic::to_can_tx::Message), 16, 4);  // 深度 16，4 字节对齐，满时 K_NO_WAIT 直接丢帧


