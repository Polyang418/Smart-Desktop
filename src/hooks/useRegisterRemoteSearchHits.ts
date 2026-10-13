import { useEffect, useRef } from 'react';
) {
    lastKeyRef.current = key;
    void invoke<number>('sync_register_remote_search_hits', { hits })
      .then((n) => {
          void emit('sync:cloud_list_reload', {});
          onRegistered?.();
}
