/**
 * @file remote_to.hpp
 * @author qingyu
 * @brief
 * @version 0.2
 * @date 2026-11-25
 * 
 * @copyright Copyright (c) 2026
 * 
 */

#pragma once

#include <cstdint>

namespace topic::remote_to {

enum class StartMode : uint8_t
{
    Off = 0,
    On,
};

enum class SwitchMode : uint8_t
{
    Up = 0,
    Mid,
    Down,
};

struct Channel
{
    float chassisx = 0.0f, chassisy = 0.0f;
    float pitch    = 0.0f, yaw      = 0.0f;
};

struct Message
{
    uint32_t version   = 0;
    uint32_t sample_us = 0;     // 采样时刻，MCU 本地 µs（32 位，比较用模差）

    // 语义字段（归一化 [-1, 1]）
    float chassisx = 0.0f;
    float chassisy = 0.0f;
    float yaw      = 0.0f;
    float pitch    = 0.0f;

    // 通用两态开关
    StartMode   start1          = StartMode::Off;
    StartMode   start2          = StartMode::Off;
    StartMode   start3          = StartMode::Off;
    StartMode   start4          = StartMode::Off;
    StartMode   start5          = StartMode::Off;
    StartMode   start6          = StartMode::Off;
    StartMode   start7          = StartMode::Off;

    // 通用三态开关
    SwitchMode  switch1         = SwitchMode::Mid;
    SwitchMode  switch2         = SwitchMode::Mid;
    SwitchMode  switch3         = SwitchMode::Mid;
    SwitchMode  switch4         = SwitchMode::Mid;
};

/**
 * @brief 快路径发布遥控最新快照（短 irq_lock 拷贝，零 zbus 锁开销）
 */
void Publish(const Message& msg);

/**
 * @brief 快路径读取遥控最新快照（短 irq_lock 拷贝）
 */
void Read(Message& out);

}
