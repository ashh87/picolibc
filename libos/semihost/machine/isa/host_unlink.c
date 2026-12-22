/*
 * SPDX-License-Identifier: BSD-3-Clause
 *
 * Copyright © 2026 The authors of the HLS project
 */

#include <string.h>
#include <unistd.h>
#include "host.h"

int
unlink(const char *pathname)
{
    return (int)__host_call(HOST_unlinkat, HOST_AT_FDCWD, HOST_POINTER(pathname),
                            strlen(pathname) + 1, 0, 0);
}
