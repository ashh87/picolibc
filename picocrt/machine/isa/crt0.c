/*
 * SPDX-License-Identifier: BSD-3-Clause
 *
 * Copyright © 2026 The authors of the HLS project
 */

#include "../../crt0.h"

void _cstart(void);

void __used
_cstart(void)
{
    __start();
    for (;;)
        ;
}
