/*
 * SPDX-License-Identifier: BSD-3-Clause
 *
 * Copyright © 2026 The authors of the HLS project
 */

#include <stdio.h>
#include <unistd.h>

static int
host_putc(char c, FILE *file)
{
    (void)file;
    return write(1, &c, 1) == 1 ? (unsigned char)c : _FDEV_ERR;
}

static int
host_putc_error(char c, FILE *file)
{
    (void)file;
    return write(2, &c, 1) == 1 ? (unsigned char)c : _FDEV_ERR;
}

static int
host_getc(FILE *file)
{
    unsigned char c;

    (void)file;
    switch (read(0, &c, 1)) {
    case 1:
        return c;
    case 0:
        return _FDEV_EOF;
    default:
        return _FDEV_ERR;
    }
}

static FILE  __in = FDEV_SETUP_STREAM(NULL, host_getc, NULL, _FDEV_SETUP_READ);
static FILE  __out = FDEV_SETUP_STREAM(host_putc, NULL, NULL, _FDEV_SETUP_WRITE);
static FILE  __error = FDEV_SETUP_STREAM(host_putc_error, NULL, NULL, _FDEV_SETUP_WRITE);

FILE * const stdin = &__in;
FILE * const stdout = &__out;
FILE * const stderr = &__error;
