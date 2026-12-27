#ifndef RES_FILEDB_H
#define RES_FILEDB_H

#include "res_base.h"

int res_filedb_cleanup(res_filedb_t *db, unsigned int flags);
res_object_t *res_filedb_find(res_filedb_t *db, const char *name);
int res_filedb_add(res_filedb_t *db, res_object_t *obj);
int res_filedb_remove(res_filedb_t *db, res_object_t *obj);
int res_filedb_load_filedef(res_filedb_t *db, const char *path);
int res_filedb_search_and_load_filedef(res_filedb_t *db, const char *dir);
int res_filedb_if_ctl(res_object_t *obj, int cmd, void *arg);
int res_filedb_if_mount(res_object_t *obj, int arg);
int res_filedb_if_dismount(res_object_t *obj);
res_object_t *res_filedb_create(const char *name, const res_child_args_t *args);
int res_filedb_init(res_create_t create);

#endif
