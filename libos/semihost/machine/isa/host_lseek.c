/*
 * SPDX-License-Identifier: BSD-3-Clause
 *
 * Copyright © 2026 The authors of the HLS project
 */

#include <unistd.h>
#include "host.h"

off_t
lseek(int fd, off_t offset, int whence)
{
    return (off_t)__host_call(HOST_lseek, fd, offset, whence, 0, 0);
}
