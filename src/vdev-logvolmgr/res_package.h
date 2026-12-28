#ifndef RES_PACKAGE_H
#define RES_PACKAGE_H

#include "res_base.h"

int res_package_if_ctl(res_object_t *obj, int cmd, void *arg);
int res_package_if_mount(res_object_t *obj, int arg);
int res_package_if_dismount(res_object_t *obj);
res_object_t *res_package_create(const char *name, const res_child_args_t *args);
int res_package_init(res_create_t create);

#endif
