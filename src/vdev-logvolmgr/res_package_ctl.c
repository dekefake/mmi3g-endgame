#include <errno.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "lvm.h"
#include "lvm_util.h"
#include "res_config.h"
#include "res_env.h"
#include "res_error.h"
#include "res_package.h"
#include "tool.h"

extern res_create_t res_package_on_create __asm__("d_0807092c");

int res_package_if_ctl(res_object_t *obj, int cmd, void *arg)
{
    res_package_t *pkg = (res_package_t *)obj;
    int ret;
    int i;

    if (RES_BADOBJ(obj)) {
        LVM_TRACE(LVM_LOG_ERROR, 21, "invalid ptr passed\n");
        return RES_E_OBJECT;
    }
    if (res_objbase_check_magic(obj, RES_MAGIC_PACKAGE) != 0) {
        LVM_TRACE(LVM_LOG_ERROR, 28, "Invalid object type passed.\n");
        return RES_E_OBJECT;
    }
    if (pkg == NULL) {
        LVM_TRACE(LVM_LOG_ERROR, 34, "Null pointer passed despite base validation\n");
        return RES_E_OBJECT;
    }
    switch (cmd) {
    case 0x100b:
        return pkg->activations;
    case RES_CTL_SET_CALLBACKS:
        memcpy(&pkg->base.callbacks, arg, sizeof(pkg->base.callbacks));
        return 0;
    case 7:
        if (arg != NULL)
            strcpy(arg, pkg->base.info.path);
        return (int)pkg->base.info.path;
    case RES_CTL_GET_SET: {
        res_package_set_t *set = arg;

        if (set != NULL) {
            strncpy(set->next_package, pkg->config.next_package, sizeof(set->next_package) - 1);
            strncpy(set->type, pkg->config.set_type, sizeof(set->type) - 1);
            set->current_disk = pkg->config.current_disk;
            set->overall_disks = pkg->config.overall_disks;
        }
        return 0;
    }
    case 0xb001:
        pkg->base.owner = arg;
        return 0;
    case RES_CTL_PACKAGE_RECALC: {
        int state;
        int checks;

        state = 2;
        checks = 0;
        pkg->base.info.checks = 0;

        for (i = 0; i < RES_PACKAGE_MAX; i++) {
            if (*pkg->config.filedefs[i] != '\0') {
                res_cb_recalc_t recalc;
                res_object_t *def;
                res_info_t info;

                recalc.obj = obj;
                recalc.f04 = (int)pkg->base.info.name;
                recalc.type = LVM_TPE_FILEDEF;
                recalc.name = pkg->config.filedefs[i];
                recalc.result = NULL;
                pkg->filedefs[i] = NULL;
                if (pkg->base.callbacks.recalc != NULL) {
                    ret = pkg->base.callbacks.recalc(&recalc);
                    if (ret == 0 && res_ptr_valid(recalc.result)) {
                        if (recalc.result->ctl(recalc.result, RES_CTL_LOCK, (void *)__FUNCTION__) == 0) {
                            pkg->filedefs[i] = recalc.result;
                            recalc.result->ctl(recalc.result, 0x1001, NULL);
                            recalc.result->ctl(recalc.result, RES_CTL_UNLOCK, (void *)__FUNCTION__);
                        }
                    }
                    def = pkg->filedefs[i];
                    if (RES_BADOBJ(def)) {
                        LVM_TRACE(LVM_LOG_ERROR, 116, "Failed to bind %s against filedef %s\n", pkg->base.info.name, pkg->config.filedefs[i]);
                        state = 3;
                    } else {
                        if (def->ctl(def, RES_CTL_LOCK, (void *)__FUNCTION__) == 0) {
                            if (def->ctl(def, RES_CTL_GET_INFO, &info) == 0) {
                                checks |= info.checks;
                                if (!(info.checks & 4))
                                    checks |= 8;
                            }
                            def->ctl(def, RES_CTL_UNLOCK, (void *)__FUNCTION__);
                        }
                        pkg->base.info.checks |= checks;
                        if (pkg->config.has_filedef_crc[i]) {
                            int crc;

                            ret = pkg->filedefs[i]->ctl(pkg->filedefs[i], RES_CTL_LOCK, NULL);
                            if (ret == 0) {
                                ret = pkg->filedefs[i]->ctl(pkg->filedefs[i], 0x4395, &crc);
                                pkg->filedefs[i]->ctl(pkg->filedefs[i], RES_CTL_UNLOCK, NULL);
                                if (ret != 0 || pkg->config.filedef_crcs[i] != crc) {
                                    LVM_TRACE(LVM_LOG_ERROR, 180, "Filedef %s failed CRC cross check\n", pkg->config.filedefs[i]);
                                    state = 3;
                                    pkg->filedefs[i] = NULL;
                                }
                            }
                        }
                    }
                }
            }
        }
        pkg->base.info.state = state;
        return 0;
    }
    case RES_CTL_FREE: {
        res_cb_create_t create;

        obj->unmount(obj);
        create.obj = obj;
        create.name = pkg->base.info.name;
        pkg->base.callbacks.destroy(0, 0, &create);
        if (res_ptr_valid(pkg->base.owner))
            pkg->base.owner->ctl(pkg->base.owner, 12, obj);
        pthread_mutex_destroy(&pkg->mutex);
        memset(pkg, 0xb6, sizeof(*pkg));
        free(pkg);
        return 0;
    }
    case RES_CTL_GET_OWNER:
        if (res_ptr_valid(pkg->base.owner))
            return pkg->base.owner->ctl(pkg->base.owner, RES_CTL_GET_OWNER, arg);
        return (int)pkg->base.info.name;
    case RES_CTL_THOROUGH_CHECK:
    case RES_CTL_QUICK_CHECK: {
        int result = 0;
        int res;

        for (i = 0; i < RES_PACKAGE_MAX; i++) {
            if (*pkg->config.filedefs[i] != '\0' && res_ptr_valid(pkg->filedefs[i])) {
                res_object_t *def = pkg->filedefs[i];

                def->ctl(def, RES_CTL_LOCK, (void *)__FUNCTION__);
                res = def->ctl(def, cmd, NULL);
                if (result == 0)
                    result = res;
                def->ctl(def, RES_CTL_UNLOCK, (void *)__FUNCTION__);
            }
        }
        return result;
    }
    case 0xb: {
        unsigned long long total = 0;
        unsigned long long size;

        for (i = 0; i < RES_PACKAGE_MAX; i++) {
            if (*pkg->config.filedefs[i] != '\0' && res_ptr_valid(pkg->filedefs[i])) {
                if (pkg->filedefs[i]->ctl(pkg->filedefs[i], 0xb, &size) == 0)
                    total += size;
            }
        }
        if (arg != NULL)
            *(unsigned long long *)arg = total;
        return 0;
    }
    case RES_CTL_WRITE_ENABLE:
    case RES_CTL_WRITE_DISABLE:
        if (pkg->base.owner != NULL)
            return pkg->base.owner->ctl(pkg->base.owner, cmd, arg);
        break;
    case RES_CTL_LOCK:
        ret = pthread_mutex_trylock(&pkg->mutex);
        if (ret != 0) {
            LVM_TRACE(LVM_LOG_INFO, 316, "resource conflict\n");
            ret = pthread_mutex_lock(&pkg->mutex);
            if (ret != 0)
                LVM_TRACE(LVM_LOG_ERROR, 322, "$E error acquiring mutex. report to developer $E\n");
        }
        if (ret == 0)
            pkg->locks++;
        return ret;
    case RES_CTL_UNLOCK:
        pkg->locks--;
        if (pkg->locks < 0) {
            if (arg != NULL)
                LVM_TRACE(LVM_LOG_ERROR, 342, "$E invalid unlock (%s)\n", (char *)arg);
            else
                LVM_TRACE(LVM_LOG_ERROR, 346, "$E invalid unlock (unknown)\n");
        }
        ret = pthread_mutex_unlock(&pkg->mutex);
        if (ret != 0)
            LVM_TRACE(LVM_LOG_ERROR, 354, "$E error unlocking mutex. report to developer $E\n");
        return ret;
    case RES_CTL_DESTROY: {
        int kept = 0;
        int retries;
        int i;
        const char *name;
        int refs;

        ret = -20;
        if (res_package_if_ctl(obj, RES_CTL_WRITE_ENABLE, NULL) > 0) {
            for (i = 0; i < RES_PACKAGE_MAX; i++) {
                if (*pkg->config.filedefs[i] != '\0') {
                    res_cb_lookup_t lookup;

                    lookup.f04 = (int)pkg->base.info.name;
                    lookup.f00 = (int)obj;
                    lookup.cmd = 1;
                    lookup.type = LVM_TPE_FILEDEF;
                    lookup.result = NULL;
                    lookup.name = pkg->config.filedefs[i];
                    lookup.owner = (const char *)res_package_if_ctl(obj, RES_CTL_GET_OWNER, NULL);
                    ret = pkg->base.callbacks.lookup(&lookup);
                    if (ret == 0 && res_ptr_valid(lookup.result)) {
                        refs = lookup.result->ctl(lookup.result, 0x1002, NULL);
                        name = (const char *)lookup.result->ctl(lookup.result, RES_CTL_GET_NAME, NULL);
                        if (res_ptr_valid(name))
                            LVM_TRACE(LVM_LOG_ERROR, 404, "Filedef %s exists, Reference Counter is %d!\n", name, refs);
                        if (refs == 0) {
                            ret = lookup.result->ctl(lookup.result, RES_CTL_DESTROY, NULL);
                            if (ret == 0) {
                                lookup.result->ctl(lookup.result, RES_CTL_FREE, NULL);
                            } else {
                                LVM_TRACE(LVM_LOG_ERROR, 423, "Could not delete filedef - err = %d\n", ret);
                                kept++;
                            }
                        } else {
                            if (res_ptr_valid(name))
                                LVM_TRACE(LVM_LOG_ERROR, 431, "Not deleting [%s] - it is still in use\n", name);
                            else
                                LVM_TRACE(LVM_LOG_ERROR, 435, "Not deleting [INVALID NAME TAG!] - it is still in use\n");
                            lookup.result->ctl(lookup.result, RES_CTL_UNLOCK, "not_deleted");
                        }
                    }
                }
            }
            retries = 5;
            if (kept == 0) {
                ret = 0;
                retries = 5;
                if (*pkg->signature != '\0') {
                    while (retries > 0) {
                        if (unlink(pkg->signature) != 0) {
                            LVM_TRACE(LVM_LOG_ERROR, 459, "Could not delete signature file %s (errno=%d, [%s], retries=%d)\n", pkg->signature, errno, strerror(errno), retries);
                            ret = -20;
                            retries--;
                        } else {
                            ret = 0;
                            break;
                        }
                    }
                }
                retries = 5;
                if (ret == 0) {
                    do {
                        if (unlink(pkg->base.info.path) == 0) {
                            ret = 0;
                            break;
                        }
                        LVM_TRACE(LVM_LOG_ERROR, 485, "Could not delete package file %s (errno=%d, [%s], retries %d)\n", pkg->base.info.path, errno, strerror(errno), retries);
                        retries--;
                        ret = -20;
                        sleep(1);
                    } while (retries > 0);
                }
            } else {
                LVM_TRACE(LVM_LOG_ERROR, 496, "One more more filedefs were not removed, keeping package\n");
                ret = -20;
            }
            res_package_if_ctl(obj, RES_CTL_WRITE_DISABLE, NULL);
        }
        return ret;
    }
    case RES_CTL_GET_DESCRIPTION:
        if (arg != NULL)
            strcpy(arg, pkg->config.description);
        return (int)pkg->config.description;
    case RES_CTL_GET_ERROR_TEXT:
        if (arg != NULL)
            strcpy(arg, pkg->config.userflags);
        return (int)pkg->config.userflags;
    case RES_CTL_GET_MARKET:
        if (arg != NULL)
            strcpy(arg, pkg->config.market);
        return (int)pkg->config.market;
    case RES_CTL_GET_CUSTOMER:
        if (arg != NULL)
            strcpy(arg, pkg->config.customer);
        return (int)pkg->config.customer;
    case 4:
        if (arg != NULL)
            strcpy(arg, pkg->base.info.version);
        return (int)pkg->base.info.version;
    case RES_CTL_GET_SIGNATURE:
        if (arg != NULL)
            strcpy(arg, pkg->signature);
        return (int)pkg->signature;
    case 0x8056: {
        int result = 0;
        int res;

        for (i = 0; i < RES_PACKAGE_MAX; i++) {
            if (*pkg->config.filedefs[i] != '\0' && pkg->filedefs[i] != NULL) {
                res_object_t *def = pkg->filedefs[i];

                if (def->ctl(def, RES_CTL_LOCK, (void *)__FUNCTION__) == 0) {
                    res = def->ctl(def, 0x8056, arg);
                    if (result == 0)
                        result = res;
                    def->ctl(def, RES_CTL_UNLOCK, (void *)__FUNCTION__);
                }
            }
        }
        return result;
    }
    case RES_CTL_GET_DIGEST: {
        unsigned char digest[0x10];

        memcpy(pkg->digest, pkg->config.md5, 16);
        for (i = 0; i < RES_PACKAGE_MAX; i++) {
            if (*pkg->config.filedefs[i] != '\0' && pkg->filedefs[i] != NULL) {
                res_object_t *def = pkg->filedefs[i];

                if (def->ctl(def, RES_CTL_LOCK, (void *)__FUNCTION__) == 0) {
                    if (def->ctl(def, RES_CTL_GET_DIGEST, digest) != 0 && def->ctl(def, RES_CTL_GET_DIGEST, digest) != -1)
                        tool_xor(pkg->digest, digest, sizeof(digest));
                    def->ctl(def, RES_CTL_UNLOCK, (void *)__FUNCTION__);
                }
            }
        }
        if (arg != NULL)
            memcpy(arg, pkg->digest, 16);
        return (int)pkg->digest;
    }
    case RES_CTL_GET_STATE:
        return pkg->base.info.state;
    case RES_CTL_GET_PATH:
        return (int)pkg->base.info.path;
    case RES_CTL_GET_TYPE:
        return LVM_TPE_PACKAGE;
    case RES_CTL_INSTALL: {
        res_object_t *target = arg;
        res_process_t process;
        unsigned long long done = 0;
        unsigned long long total = 0;
        unsigned long long size;
        unsigned long long step;
        int percent = 0;
        int res;

        if (res_env_test_global(0x2000))
            percent = 1;
        ret = res_package_if_ctl(obj, 0xb, &total);
        if (ret == 0) {
            if (res_env_test_global(0x2000))
                res_env_process_init(&process, "INSTALLPKG", 100);
            else
                res_env_process_init(&process, "INSTALLPKG", pkg->config.nfiledefs);
            res_env_process_start(&process, pkg->base.info.name);
            res_env_install_reset(&process);
            if (target != NULL) {
                ret = target->ctl(target, 0x1000, obj);
                for (i = 0; i < RES_PACKAGE_MAX; i++) {
                    if (*pkg->config.filedefs[i] != '\0') {
                        if (res_env_aborted()) {
                            ret = -21;
                            break;
                        }
                        if (pkg->filedefs[i] != NULL) {
                            if (!percent)
                                res_env_process_next(&process);
                            if (pkg->filedefs[i]->ctl(pkg->filedefs[i], 0xb, &size) == 0)
                                res_env_install_begin(&process, total, size);
                            res = target->ctl(target, 0x1000, pkg->filedefs[i]);
                            if (res != 0)
                                ret = res;
                            if (res_env_test_global(0x2000000) && res != 0) {
                                res_env_install_quiet(&process);
                                break;
                            }
                            done += size;
                            step = total / 100;
                            if (percent) {
                                if (step > 0)
                                    res_env_process_step(&process, done / step);
                            }
                            LVM_TRACE(LVM_LOG_ERROR, 751, "Forcing installation progress update\n");
                            res_env_install_skip(&process, size);
                            res_env_install_progress(&process);
                        }
                    }
                }
            }
            res_env_process_stop(&process, ret);
        }
        return ret;
    }
    case RES_CTL_ACTIVATE: {
        int result = 0;

        ret = 0;
        if (pkg->activations == 0) {
            for (i = 0; i < RES_PACKAGE_MAX; i++) {
                if (*pkg->config.filedefs[i] != '\0' && res_ptr_valid(pkg->filedefs[i])) {
                    LVM_TRACE(LVM_LOG_ERROR, 786, "Activating filedef %s\n", pkg->config.filedefs[i]);
                    ret = pkg->filedefs[i]->ctl(pkg->filedefs[i], RES_CTL_ACTIVATE, arg);
                }
            }
        }
        pkg->activations++;
        if (ret != 0)
            result = ret;
        return result;
    }
    case RES_CTL_DEACTIVATE: {
        int result = 0;

        ret = 0;
        LVM_TRACE(LVM_LOG_NOTICE, 808, "Activation counter is %d\n", pkg->activations);
        if (pkg->activations == 1) {
            for (i = 0; i < RES_PACKAGE_MAX; i++) {
                if (*pkg->config.filedefs[i] != '\0' && res_ptr_valid(pkg->filedefs[i])) {
                    LVM_TRACE(LVM_LOG_ERROR, 818, "Deactivating filedef %s\n", pkg->config.filedefs[i]);
                    ret = pkg->filedefs[i]->ctl(pkg->filedefs[i], RES_CTL_DEACTIVATE, arg);
                }
            }
        }
        if (pkg->activations > 0)
            pkg->activations--;
        if (ret != 0)
            result = ret;
        return result;
    }
    case RES_CTL_GET_FILEDEFS: {
        int left;
        int n;

        ret = -1;
        if (res_ptr_valid(arg)) {
            left = ((res_package_filedefs_t *)arg)->max;
            n = 0;
            ret = 0;
            for (i = 0; i < RES_PACKAGE_MAX; i++) {
                if (*pkg->config.filedefs[i] != '\0') {
                    if (left != 0) {
                        left--;
                        ((res_package_filedefs_t *)arg)->entries[n].name = pkg->config.filedefs[i];
                        ((res_package_filedefs_t *)arg)->entries[n].obj = pkg->filedefs[i];
                        ((res_package_filedefs_t *)arg)->count++;
                        n++;
                    }
                }
            }
        }
        return ret;
    }
    case RES_CTL_GET_PROJECT:
        if (arg != NULL)
            strcpy(arg, pkg->config.project);
        return (int)pkg->config.project;
    case RES_CTL_GET_INFO: {
        unsigned long long size;
        const char *owner;

        owner = (const char *)res_package_if_ctl(obj, RES_CTL_GET_OWNER, NULL);
        if (res_ptr_valid(owner))
            strncpy(pkg->base.info.owner, owner, sizeof(pkg->base.info.owner) - 1);
        pkg->base.info.type = obj->type;
        pkg->base.info.authentic = pkg->config.scrambled;
        strncpy(pkg->base.info.version, pkg->config.version, sizeof(pkg->base.info.version) - 1);
        strncpy(pkg->base.info.kind, pkg->config.type, sizeof(pkg->base.info.kind) - 1);
        res_package_if_ctl(obj, 0xb, &size);
        pkg->base.info.size = size;
        if (arg != NULL)
            memcpy(arg, &pkg->base.info, sizeof(pkg->base.info));
        return 0;
    }
    case 0x1009:
        res_package_if_ctl(obj, RES_CTL_GET_INFO, NULL);
        return (int)pkg->base.info.kind;
    case RES_CTL_GET_NAME:
        if (arg != NULL)
            strcpy(arg, pkg->base.info.name);
        return (int)pkg->base.info.name;
    }
    return -1;
}
