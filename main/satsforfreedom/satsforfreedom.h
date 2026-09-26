#ifndef SATSFORFREEDOM_H
#define SATSFORFREEDOM_H
#include "esp_err.h"
#include "cJSON.h"
#include "yyjson.h"
#include <stdbool.h>
#include <stdint.h>
typedef struct GlobalState GlobalState;
bool sff_board(void);
int sff_enable_pin(int default_pin);
void sff_configure(GlobalState *g);
esp_err_t sff_check_voltage(GlobalState *g);
float sff_frequency(GlobalState *g, float maximum);
float sff_efficiency(float fallback);
bool sff_validate_settings(const cJSON *root);
void sff_add_info(yyjson_mut_doc *doc, yyjson_mut_val *root, GlobalState *g);
void sff_session(uint16_t pool_idx, const char *session);
void sff_result(GlobalState *g, bool received);
#endif
