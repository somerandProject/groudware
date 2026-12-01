// rea decompile_all
// name: FUN_00bfc590
// address: 0xbfc590
// body: available
// range: 0xbfc590-0xbfc6db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00bfc590(long param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  undefined **local_90;
  long lStack_88;
  undefined1 *local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined3 uStack_6c;
  long *local_68;
  char *pcStack_60;
  undefined4 local_58;
  undefined1 auStack_50 [16];
  char *local_40;
  undefined4 local_38;
  
  if (*(int *)(param_1 + 0x160) == 0) {
    uVar2 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x288) != 0) {
      iVar1 = *(int *)(param_1 + 0x288) + -1;
      lVar3 = *(long *)(param_1 + 0x280) + (long)iVar1 * 0x30;
      *(int *)(param_1 + 0x288) = iVar1;
      FUN_006772d4(lVar3 + 0x20);
      FUN_0121c4d4(lVar3 + 0x10);
      FUN_0121c4d4(lVar3);
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar3 = (long)*(int *)(param_1 + 0x288) + -1;
        lVar4 = *(long *)(param_1 + 0x280) + lVar3 * 0x30;
        *(int *)(param_1 + 0x288) = (int)lVar3;
        FUN_006772d4(lVar4 + 0x20);
        FUN_0121c4d4(lVar4 + 0x10);
        FUN_0121c4d4(lVar4);
      }
    }
    *(undefined8 *)(param_1 + 0x290) = 0;
    local_38 = 0x132;
    local_40 = 
    "<?xml version=\'1.0\' encoding=\'utf-8\'?><card:addressbook-query xmlns:d=\'DAV:\' xmlns:card=\'urn:ietf:params:xml:ns:carddav\'>    <d:prop>        <d:getetag />          <card:address-data>              <card:prop name=\'UID\'/>          </card:address-data>    </d:prop>    <card:filter/></card:addressbook-query>"
    ;
    FUN_0121c414(auStack_50,&local_40);
    local_70 = 0;
    uStack_6c = 0;
    local_58 = 6;
    pcStack_60 = "REPORT";
    local_90 = &PTR_LAB_013de100;
    local_80 = &LAB_00bfca70;
    uStack_78 = 0;
                    /* try { // try from 00bfc680 to 00bfc693 has its CatchHandler @ 00bfc6e0 */
    lStack_88 = param_1;
    local_68 = (long *)&local_90;
    uVar2 = FUN_00bfc6fc(param_1,param_1 + 0x180,&pcStack_60,auStack_50,&local_90);
    if (local_68 != (long *)0x0) {
                    /* try { // try from 00bfc6a8 to 00bfc6af has its CatchHandler @ 00bfc6dc */
      (**(code **)(*local_68 + 0x18))(local_68,&local_90);
      local_68 = (long *)0x0;
    }
    FUN_0121c4d4(auStack_50);
  }
  return uVar2 & 1;
}

