    let len_u32 = u32::try_from(payload.len()).map_err(|_| {
