#ifndef VDEV_LOGVOLMGR_H
#define VDEV_LOGVOLMGR_H

typedef struct lvm_utility {
    int id;
    const char *tools[3];
    const char *path;
} lvm_utility_t;

int lvm_check_utilities_present(void);
void lvm_exit(int status);
void lvm_on_signal(int signo);

#endif
