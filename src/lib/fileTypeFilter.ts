/** OneDrive-style file type filters for the Files browser. */
  | 'excel'

export const FILE_TYPE_FILTER_IDS: FileTypeFilterId[] = [
  'powerpoint',
  'images',
const POWERPOINT_EXT = new Set([
  'jpg', 'jpeg', 'png', 'gif', 'webp', 'svg', 'bmp', 'ico', 'avif', 'heic', 'heif', 'tif', 'tiff',
  if (dot <= 0 || dot === seg.length - 1) return '';

export function classifyExtension(ext: string): Exclude<FileTypeFilterId, 'all' | 'folders'> {
  if (WORD_EXT.has(ext)) return 'word';
  if (PDF_EXT.has(ext)) return 'pdf';
  isDirectory: boolean,
  filter: FileTypeFilterId,
  if (filter === 'folders') return isDirectory;
  if (!ext) return filter === 'other';
