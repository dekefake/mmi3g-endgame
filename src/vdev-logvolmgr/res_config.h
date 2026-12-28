#ifndef RES_CONFIG_H
#define RES_CONFIG_H

#include "res_base.h"

int loader_config_nfm_read(const char *path, res_config_nfm_t *config);
int res_config_expand_newlines(char *text);
void res_config_strip_returns(char *text);
int res_config_free_filedef(res_filedef_config_t *config);
int loader_filedef_read(const char *path, res_filedef_config_t *config);
int loader_pkgdesc_read(const char *path, res_package_config_t *config);

#endif
