#ifndef RES_STORAGEDEV_H
#define RES_STORAGEDEV_H

#include "res_base.h"

int res_storagedev_init_config_nfm(res_storagedev_t *dev, const char *path);
int res_storagedev_if_dismount(res_object_t *obj);
int res_storagedev_if_ctl(res_object_t *obj, int cmd, void *arg);
int res_storagedev_if_mount(res_object_t *obj, int arg);
void res_storagedev_free(void *p);
res_object_t *res_storagedev_create(const char *name, const res_storagedev_args_t *args);
int res_storagedev_init(res_create_t create);

#endif
