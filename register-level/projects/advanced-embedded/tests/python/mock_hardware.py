class MockDualCoreMailbox:
    FREE, WRITING, READY, READING = range(4)

    def __init__(self):
        self.state = self.FREE

    def _move(self, expected, target):
        if self.state != expected:
            return False
        self.state = target
        return True

    def core0_begin_write(self): return self._move(self.FREE, self.WRITING)
    def core0_publish(self): return self._move(self.WRITING, self.READY)
    def core1_begin_read(self): return self._move(self.READY, self.READING)
    def core1_release(self): return self._move(self.READING, self.FREE)
