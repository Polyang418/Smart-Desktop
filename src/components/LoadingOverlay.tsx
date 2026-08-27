import type { ReactNode } from 'react';
type LoadingOverlayProps = {

export function LoadingOverlay({
  children,
    <div
        .filter(Boolean)
        <div
          role="status"
          <LoadingSpinner size="md" variant="panel" label={label} />
