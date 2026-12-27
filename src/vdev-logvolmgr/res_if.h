#ifndef RES_IF_H
#define RES_IF_H

#include "res_base.h"

int res_if_quick_check(const char *name, const char *owner);
int res_if_replace_package_on_storage_dev_with_package_by_name(const char *owner, const char *name, const char *target, const char *old,
    int flags);
int res_if_install_package_to_storage_dev_by_name(const char *owner, const char *name, const char *target, int flags)
   ;
int res_if_initialize_storagedev(const char *name);
int res_if_create_storage_device(const char *name, const res_storagedev_args_t *args);
int res_if_mount_storage_device(const char *name);
int res_if_discard_orphans(const char *owner);
int res_if_remove_file_definition(const char *owner, const char *name);
int res_if_remove_package(const char *owner, const char *name);
int res_if_show_resources(const char *owner);
int res_if_show_package(const char *owner, const char *name);
int res_install_package_to_filedb(res_object_t *package, res_object_t *filedb);
int res_if_destroy_storage_device(const char *name);
int res_if_unmount_storage_device(const char *name);
int res_get_locked_storagedev(const char *name, res_object_t **result);
int res_if_solidify_file_positions(const char *ini, const char *path, int remove);
int res_if_thorough_check(const char *name, const char *owner);
int res_if_replicate_acios_db(const char *path, int remove);
int res_if_update_acios_db(const char *name, int remove);
int res_if_activate_package(const char *owner, const char *name, const char *path);
int res_if_declare_status(const char *name, int bad);
int res_if_set_key(const char *option, const char *key);
int res_if_update_symlinks(const char *name);
int res_if_deactivate_package(const char *owner, const char *name, const char *path);
int res_if_set_flags(unsigned int flags, char enable);
int res_delete_package_by_name(const char *name, const char *owner);
int res_delete_file_definition_by_name(const char *name, const char *owner);

#endif
