#
# THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS
    @{[vrev8_v $V0, $V0]}
    @{[vle32_v $V8, $INPUT]} # v8 := {w15, ..., w8}
    @{[vsm3c_vi $V0, $V4, 2]}

    @{[vsm3c_vi $V0, $V4, 17]}
    @{[vslidedown_vi $V4, $V4, 2]} # v4 := {X, X, w43, w42, w41, w40, w39, w38}
    @{[vsm3c_vi $V0, $V4, 19]}


    @{[vsm3me_vv $V6, $V8, $V6]}   # v6 := {w71, w70, w69, w68, w67, w66, w65, w64}
    # Prepare a register with {w67, w66, w65, w64, w63, w62, w61, w60}
