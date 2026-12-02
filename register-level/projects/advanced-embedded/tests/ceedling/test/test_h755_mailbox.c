/**
 * @file    test_h755_mailbox.c
 * @brief   Host unit tests: test h755 mailbox.
 * @project Advanced Embedded Home Lab
 * @date    2026-12-02
 *
 * @details This module keeps portable logic separate from hardware access.
 */
#include "unity.h"
#include "h755_mailbox.h"
void setUp(void) {}
void tearDown(void) {}
void test_allows_owner_handoff_in_order(void) {
    h755_mailbox_state_t state = H755_MAILBOX_FREE;
    TEST_ASSERT_TRUE(h755_mailbox_transition(&state, H755_MAILBOX_WRITING));
    TEST_ASSERT_TRUE(h755_mailbox_transition(&state, H755_MAILBOX_READY));
    TEST_ASSERT_TRUE(h755_mailbox_transition(&state, H755_MAILBOX_READING));
    TEST_ASSERT_TRUE(h755_mailbox_transition(&state, H755_MAILBOX_FREE));
}
void test_rejects_skipped_state_without_mutating_state(void) {
    h755_mailbox_state_t state = H755_MAILBOX_WRITING;
    TEST_ASSERT_FALSE(h755_mailbox_transition(&state, H755_MAILBOX_READING));
    TEST_ASSERT_EQUAL(H755_MAILBOX_WRITING, state);
}
