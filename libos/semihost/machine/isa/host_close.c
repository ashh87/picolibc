/*
 * SPDX-License-Identifier: BSD-3-Clause
 *
 * Copyright © 2026 The authors of the HLS project
 */

#include <unistd.h>
#include "host.h"

int
close(int fd)
{
    return (int)__host_call(HOST_close, fd, 0, 0, 0, 0);
}
