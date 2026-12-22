/*
 * SPDX-License-Identifier: BSD-3-Clause
 *
 * Copyright © 2026 The authors of the HLS project
 */

#include <picotls.h>

/* Only with a thread pointer in the description: else the compiler calls
   __emutls_get_address for each such variable. */
#if defined(__THREAD_LOCAL_STORAGE_API) && defined(__isa_thread_pointer__)

void
_set_tls(void *tls)
{
    __builtin_set_thread_pointer(tls);
}

#endif
