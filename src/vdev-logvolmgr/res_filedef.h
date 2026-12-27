#ifndef RES_FILEDEF_H
#define RES_FILEDEF_H

#include "res_base.h"

int res_filedef_remove(res_filedef_t *def);
int res_filedef_check_unclean(res_filedef_t *def);
int res_filedef_check_chunk(int fd, off64_t offset, const void *digest, long long size);
char *res_filedef_alloc_filename(res_filedef_t *def, const char *name);
int res_filedef_check_authentication(res_filedef_t *def, const char *path);
int res_filedef_check_partial_integrity(res_filedef_t *def, char mode, int amount, int count, char **digests);
int res_filedef_check_three_chunks(res_filedef_t *def, int kbytes, int count, char **digests);
int res_filedef_check_integrity(res_filedef_t *def, int checks);
int res_filedef_if_ctl(res_object_t *obj, int cmd, void *arg);
int res_filedef_check_dbc(res_filedef_t *def);
int res_filedef_if_mount(res_object_t *obj, int arg);
int res_filedef_if_dismount(res_object_t *obj);
res_object_t *res_filedef_create(const char *name, const res_child_args_t *args);
int res_filedef_init(res_create_t create);

#endif
