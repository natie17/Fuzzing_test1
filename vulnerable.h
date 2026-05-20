#ifndef VULNERABLE_H
#define VULNERABLE_H
#include <stdint.h>
#include <stddef.h>
#ifdef __cplusplus
extern "C" {
#endif
int xml_parse_buffer(const uint8_t *buf, size_t buf_len);
#ifdef __cplusplus
}
#endif
#endif
