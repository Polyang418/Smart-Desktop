/** Device network online state (SmartShare server may still be unreachable). */
  useEffect(() => {
    window.addEventListener('online', onOnline);
      window.removeEventListener('online', onOnline);
  }, []);

  return online;
