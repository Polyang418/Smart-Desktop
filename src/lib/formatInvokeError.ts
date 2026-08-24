export function formatInvokeError(e: unknown): string {
  if (typeof e === "string") return e;
