export type LinkAccess = 'edit' | 'view';
  | 'filesPanel.linkCreated.permissionPublicView'
  | 'filesPanel.linkCreated.permissionOrgEdit'
    ? 'filesPanel.linkCreated.permissionOrgEdit'
    : 'filesPanel.linkCreated.permissionOrgView';
