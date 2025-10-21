#include <stdint.h>

#define MAGIC 0xB00B1E5

typedef struct __attribute__((packed)) {
    uint32_t magic;
    enum: uint8_t {
        MSG_QUIT,
        MSG_KEYUP,
        MSG_KEYDOWN,
        MSG_MOUSEMOVE,
        MSG_MOUSEWHEEL,
    } type;
    union {
        struct {
            uint16_t scancode;
        } key;
        struct {
            int32_t x, y;
        } pointer;
        struct {
            int32_t amount;
        } wheel;
    };
} Message;
