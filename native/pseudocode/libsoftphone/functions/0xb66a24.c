// rea decompile_all
// name: FUN_00b66a24
// address: 0xb66a24
// body: available
// range: 0xb66a24-0xb66b3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb66ac4 to 0xb617b0 FUN_00b617b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b66a24(long param_1,long param_2,undefined1 *param_3)

{
  undefined4 *__s1;
  undefined4 *__s2;
  int iVar1;
  long lVar2;
  undefined **local_60;
  long lStack_58;
  long local_50;
  undefined1 *puStack_48;
  undefined4 local_40;
  undefined3 uStack_3c;
  undefined1 *local_38;
  undefined1 local_14 [4];
  
  if ((((*(long *)(param_1 + 0x260) != 0) && (lVar2 = FUN_00bb8924(), lVar2 != 0)) &&
      (*(char *)(param_1 + 0x238) == '\0')) && (*(int *)(param_2 + 0x46c) == 2)) {
    iVar1 = *(int *)(param_2 + 0x3a0);
    __s1 = &DAT_002bc31a;
    if (*(undefined4 **)(param_2 + 0x398) != (undefined4 *)0x0) {
      __s1 = *(undefined4 **)(param_2 + 0x398);
    }
    __s2 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x240) != (undefined4 *)0x0) {
      __s2 = *(undefined4 **)(param_1 + 0x240);
    }
    if ((iVar1 == *(int *)(param_1 + 0x248)) &&
       ((iVar1 == 0 || (iVar1 = memcmp(__s1,__s2,(long)iVar1), iVar1 == 0)))) {
      if (*(char *)(param_1 + 0x288) == '\0') {
        local_14[0] = *param_3;
        *param_3 = 0;
        puStack_48 = local_14;
        local_60 = &PTR_LAB_013dacb8;
        local_40 = 0;
        uStack_3c = 0;
        lStack_58 = param_1;
        local_50 = param_2;
        local_38 = (undefined1 *)&local_60;
                    /* try { // try from 00b66b14 to 00b66b1f has its CatchHandler @ 00b66b3c */
        FUN_00b663a8(param_1,&local_60);
        FUN_0090f10c(&local_60);
        return;
      }
      *(undefined1 *)(param_1 + 0x288) = 0;
      goto LAB_00b66ab4;
    }
  }
  *(undefined1 *)(param_1 + 0x238) = 0;
LAB_00b66ab4:
  FUN_00b617b0(param_1,param_2,param_3);
  return;
}

