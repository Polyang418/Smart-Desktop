#[cfg(target_os = "linux")]
pub mod linux_fuse;

#[cfg(target_os = "macos")]
pub mod macos_fuse;

// Dokan-backed VFS is not wired yet; keep the module for the upcoming Windows mount path.
#[cfg(target_os = "windows")]
pub mod windows_dokan;

pub mod types;
