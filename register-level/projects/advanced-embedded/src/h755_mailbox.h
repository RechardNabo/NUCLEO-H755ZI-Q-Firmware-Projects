/**
 * @file    h755_mailbox.h
 * @brief   Portable target contract: h755 mailbox.
 * @project Advanced Embedded Home Lab
 * @date    2026-12-02
 *
 * @details This module keeps portable logic separate from hardware access.
 */
#ifndef H755_MAILBOX_H
#define H755_MAILBOX_H
#include <stdbool.h>
typedef enum {
    H755_MAILBOX_FREE = 0,
    H755_MAILBOX_WRITING,
    H755_MAILBOX_READY,
    H755_MAILBOX_READING
} h755_mailbox_state_t;
/**
 * @brief H755 mailbox transition.
 * @param state Input or state parameter.
 * @param next Input or state parameter.
 * @return Status or validated result.
 * @note Pure logic; no peripheral access or blocking calls.
 */
bool h755_mailbox_transition(h755_mailbox_state_t *state, h755_mailbox_state_t next);
#endif
