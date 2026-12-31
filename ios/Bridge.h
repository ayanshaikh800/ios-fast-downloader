#include <stdint.h>
void pd_start(const char *url, const char *path, uint32_t parts);
uint64_t pd_done(void);
uint64_t pd_total(void);
uint8_t pd_state(void);
