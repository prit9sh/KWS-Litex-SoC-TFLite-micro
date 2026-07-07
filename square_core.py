from migen import *
from litex.soc.interconnect.csr import AutoCSR, CSRStorage, CSRStatus

class SquareCore(Module, AutoCSR):
    def __init__(self):
        self._value_in = CSRStorage(
            size=16, name="value_in",
            description="16-bit unsigned input to the squarer.",
        )
        self._value_out = CSRStatus(
            size=32, name="value_out",
            description="32-bit result: value_in * value_in.",
        )
        self.specials += Instance(
            "square",
            i_value_in  = self._value_in.storage,
            o_value_out = self._value_out.status,
        )
