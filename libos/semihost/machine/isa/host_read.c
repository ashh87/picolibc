/*
 * SPDX-License-Identifier: BSD-3-Clause
 *
 * Copyright © 2026 The authors of the HLS project
 */

#include <unistd.h>
#include "host.h"

ssize_t
read(int fd, void *buf, size_t count)
{
    return (ssize_t)__host_call(HOST_read, fd, HOST_POINTER(buf), count, 0, 0);
}
