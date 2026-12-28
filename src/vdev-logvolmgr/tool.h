#ifndef TOOL_H
#define TOOL_H

#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>

int tool_test_symlink(const char *target, const char *path);
int tool_test_stat(const char *path);
int tool_test_eject(const char *device, const char *path, const char *file, int cycles);

int tool_assisted_retry(int err, int flags);
int tool_assisted_stat_keyword(const char *path, struct stat *st, int retries, const char *keyword);
int tool_assisted_stat(const char *path, struct stat *st, int retries);
int tool_assisted_fread(int size, void *buf, FILE *fp);
int tool_assisted_read(int fd, int size, void *buf);
char *tool_assisted_fgets(char *buf, int size, FILE *fp);

int tool_xor(unsigned char *data, const unsigned char *mask, int size);
int tool_calc_md5(int fd, off64_t offset, unsigned char *digest, off64_t size);

int tool_do_qkcp(const char *from, const char *to, int f2, int f3, int flags);
int tool_copy_file_silent(const char *from, const char *to, int f2, int f3, int f4);
int tool_copy_file(const char *from, const char *to, int f2, int f3, int f4);
int tool_forced_delete_directory(const char *path);

int tool_fsys_check();
int tool_fsys_remount(const char *device, const char *path, int mode, int flags);
int tool_fsys_mount(const char *device, const char *path, int mode, int flags);
int tool_fsys_dismount(const char *device, const char *path, int mode, int flags);
int tool_fsys_make_perm_symlink(const char *target, const char *path);
int tool_fsys_destroy_perm_symlink(const char *path);
int tool_fsys_make_symlink(const char *target, const char *path);
int tool_fsys_is_mounted(const char *path, char *target, int size);
int tool_fsys_destroy_symlink(const char *path);

#endif
