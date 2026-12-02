/**
 * @file    h755_mailbox.c
 * @brief   Portable target contract: h755 mailbox.
 * @project Advanced Embedded Home Lab
 * @date    2026-12-02
 *
 * @details This module keeps portable logic separate from hardware access.
 */
#include "h755_mailbox.h"
bool h755_mailbox_transition(h755_mailbox_state_t *state, h755_mailbox_state_t next) {
    bool allowed = false;
    if (state == 0) {
        return false;
    }
    if ((*state == H755_MAILBOX_FREE) && (next == H755_MAILBOX_WRITING)) {
        allowed = true;
    }
    if ((*state == H755_MAILBOX_WRITING) && (next == H755_MAILBOX_READY)) {
        allowed = true;
    }
    if ((*state == H755_MAILBOX_READY) && (next == H755_MAILBOX_READING)) {
        allowed = true;
    }
    if ((*state == H755_MAILBOX_READING) && (next == H755_MAILBOX_FREE)) {
        allowed = true;
    }
    if (allowed) {
        *state = next;
    }
    return allowed;
}
