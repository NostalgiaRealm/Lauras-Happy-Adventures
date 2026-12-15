// The bytes passed to GLI_vSetLanguage by each of the four recovered D3D programs.
// Check this independently of the profile name, local event table and pack hashes.
export function activeLanguage() {
 const {m,h}=self.laura;
 const address=h.family==='p3'?0x815540:0x7356a0;
 return {family:h.family,locale:h.vfs.index.locale,requested:h.vfs.index.language,
   address:address.toString(16),actual:m.cstr(address)};
}
