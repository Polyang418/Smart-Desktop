#
    @{[vrev8_v $V0, $V0]}
    @{[vle32_v $V8, $INPUT]} # v8 := {w15, ..., w8}
    @{[vsm3c_vi $V0, $V4, 2]}

    @{[vsm3c_vi $V0, $V4, 17]}
    @{[vsm3c_vi $V0, $V4, 19]}


    # Prepare a register with {w67, w66, w65, w64, w63, w62, w61, w60}
