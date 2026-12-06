#ifndef __DEBUG_H__
#define __DEBUG_H__

#include <bpf/bpf_helpers.h>

#if DEBUG

#define bpf_debug(fmt, ...) \
    bpf_printk("[INFO] " fmt "\n", ##__VA_ARGS__)

#else

#define bpf_debug(fmt, ...) do {} while (0)

#endif // DEBUG

#endif // End __DEBUG_H__