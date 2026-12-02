from mock_hardware import MockDualCoreMailbox

def test_core_handoff_requires_publish_before_read():
    mailbox = MockDualCoreMailbox()
    assert mailbox.core0_begin_write()
    assert not mailbox.core1_begin_read()
    assert mailbox.core0_publish()
    assert mailbox.core1_begin_read()
    assert mailbox.core1_release()

def test_double_publish_and_release_are_rejected():
    mailbox = MockDualCoreMailbox()
    assert mailbox.core0_begin_write()
    assert mailbox.core0_publish()
    assert not mailbox.core0_publish()
    assert mailbox.core1_begin_read()
    assert mailbox.core1_release()
    assert not mailbox.core1_release()
