/*
 * SPDX-License-Identifier: BSD-3-Clause
 *
 * Copyright © 2026 The authors of the HLS project
 */

#include <fcntl.h>
#include <stdarg.h>
#include <string.h>
#include <unistd.h>
#include "host.h"

int
open(const char *pathname, int flags, ...)
{
    int     host = flags & O_ACCMODE;
    int     mode = 0;
    va_list ap;

    if (flags & O_CREAT) {
        host |= 0100;
        va_start(ap, flags);
        mode = va_arg(ap, int);
        va_end(ap);
    }
    if (flags & O_EXCL)
        host |= 0200;
    if (flags & O_TRUNC)
        host |= 01000;
    if (flags & O_APPEND)
        host |= 02000;
    return (int)__host_call(HOST_openat, HOST_AT_FDCWD, HOST_POINTER(pathname),
                            strlen(pathname) + 1, host, mode);
}
