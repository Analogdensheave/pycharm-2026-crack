#ifndef PL_ENTRY_H_B5CDB8C2
#define PL_ENTRY_H_B5CDB8C2

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "pycharm-2026-254c615b"
#define PL_VER "2026.3.2"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
