#
# SPDX-License-Identifier: BSD-3-Clause
#
# Copyright © 2026 The authors of the HLS project
#

# The host-target interface: a program asks for what it needs by a store to
# `tohost', so this takes no instruction in particular.
src_semihost += files([
                       'host_call.c',
                       'host_close.c',
                       'host_exit.c',
                       'host_io.c',
                       'host_lseek.c',
                       'host_open.c',
                       'host_read.c',
                       'host_unlink.c',
                       'host_write.c',
                     ]) + [
  src_semihost_fake_access,
  src_semihost_fake_closedir,
  src_semihost_fake_fstat,
  src_semihost_fake_fstatvfs,
  src_semihost_fake_ftruncate,
  src_semihost_fake_getcwd,
  src_semihost_fake_getentropy,
  src_semihost_fake_getpid,
  src_semihost_fake_getrlimit,
  src_semihost_fake_gettimeofday,
  src_semihost_fake_isatty,
  src_semihost_fake_kill,
  src_semihost_fake_opendir,
  src_semihost_fake_readdir,
  src_semihost_fake_rename,
  src_semihost_fake_setrlimit,
  src_semihost_fake_stat,
  src_semihost_fake_statvfs,
  ]
