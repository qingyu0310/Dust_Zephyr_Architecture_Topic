/**
 * @file remote_to.cpp
 * @author qingyu
 * @brief 
 * @version 0.1
 * @date 2026-06-09
 * 
 * @copyright Copyright (c) 2026
 * 
 */

#include <zephyr/kernel.h>
#include "remote_to.hpp"

#pragma message "Compiling Topic/Remote_to"

namespace topic::remote_to {

static Message latest_ {};

void Publish(const Message& msg)
{
    const unsigned int key = irq_lock();
    latest_ = msg;
    irq_unlock(key);
}

void Read(Message& out)
{
    const unsigned int key = irq_lock();
    out = latest_;
    irq_unlock(key);
}

} // namespace topic::remote_to
