/**
 * @file    test_contract.c
 * @brief   Host unit tests: test contract.
 * @project Advanced Embedded Home Lab
 * @date    2026-12-02
 *
 * @details This module keeps portable logic separate from hardware access.
 */
#include <assert.h>
#include "h755_mailbox.h"
int main(void) {
    h755_mailbox_state_t state = H755_MAILBOX_FREE;
    assert(h755_mailbox_transition(&state, H755_MAILBOX_WRITING));
    assert(!h755_mailbox_transition(&state, H755_MAILBOX_READING));
    assert(state == H755_MAILBOX_WRITING);
    assert(h755_mailbox_transition(&state, H755_MAILBOX_READY));
    assert(h755_mailbox_transition(&state, H755_MAILBOX_READING));
    assert(h755_mailbox_transition(&state, H755_MAILBOX_FREE));
    assert(!h755_mailbox_transition(0, H755_MAILBOX_WRITING));
    return 0;
}
