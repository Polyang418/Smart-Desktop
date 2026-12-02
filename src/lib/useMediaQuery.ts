/** Subscribes to `window.matchMedia(query)`; safe for Tauri window resize. */
    const onChange = () => setMatches(mq.matches);
  }, [query]);
  return matches;
