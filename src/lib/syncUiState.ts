/** Engine is running and has queued or in-flight transfer work. */
    (st.active_uploads ?? 0) > 0 ||
  );
  engineToggleBusy: boolean,
): boolean {
}
