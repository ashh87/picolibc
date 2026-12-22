/*
 * SPDX-License-Identifier: BSD-3-Clause
 *
 * Copyright © 2026 The authors of the HLS project
 */

#include <unistd.h>
#include "host.h"

__noreturn void
_exit(int code)
{
    __host_tell((uint32_t)code << 1 | 1);
    for (;;)
        ;
}
