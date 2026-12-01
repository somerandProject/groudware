// rea decompile_all
// name: FUN_00b841b4
// address: 0xb841b4
// body: available
// range: 0xb841b4-0xb8435b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b841b4(undefined8 *param_1,long *param_2,long param_3)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  void *local_40;
  int local_38;
  int local_34;
  void *local_18;
  
  if ((*param_2 != 0) && (DAT_014693a0 != 0)) {
    FUN_00c71130(&local_40);
                    /* try { // try from 00b841f8 to 00b84207 has its CatchHandler @ 00b8436c */
    FUN_00b23a78(&local_18,*param_2,param_3,&local_40);
    if (local_18 != (void *)0x0) {
                    /* try { // try from 00b84210 to 00b8421f has its CatchHandler @ 00b8435c */
      FUN_0121c350(param_1,local_18,0,0x7fffffff);
      if (local_18 != (void *)0x0) {
        FUN_0121c4d4(local_18);
        operator_delete(local_18);
      }
      if (local_38 != 0) {
        iVar2 = local_38 + -1;
        local_38 = iVar2;
        FUN_0121c4d4((void *)((long)local_40 + (long)iVar2 * 0x10));
        for (; iVar2 != 0; iVar2 = iVar2 + -1) {
          lVar3 = (long)local_38;
          local_38 = (int)(lVar3 + -1);
          FUN_0121c4d4((void *)((long)local_40 + (lVar3 + -1) * 0x10));
        }
      }
      if (local_34 != 0) {
        memset(local_40,0,(long)local_34 << 4);
      }
      if (local_40 == (void *)0x0) {
        return;
      }
      operator_delete__(local_40);
      return;
    }
    if (local_38 != 0) {
      iVar2 = local_38 + -1;
      local_38 = iVar2;
      FUN_0121c4d4((void *)((long)local_40 + (long)iVar2 * 0x10));
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        lVar3 = (long)local_38;
        local_38 = (int)(lVar3 + -1);
        FUN_0121c4d4((void *)((long)local_40 + (lVar3 + -1) * 0x10));
      }
    }
    if (local_34 != 0) {
      memset(local_40,0,(long)local_34 << 4);
    }
    if (local_40 != (void *)0x0) {
      operator_delete__(local_40);
    }
  }
  uVar1 = param_3 + 7U & 0xfffffffffffffff8;
  if (((uVar1 == 0) || (*(char *)(param_3 + 0x2f) != '\0')) &&
     ((uVar1 == 0 || (*(char *)(param_3 + 0x2f) != '\x01')))) {
    param_1[1] = 0;
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = (undefined1 *)((long)param_1 + 0xc);
  }
  else {
    FUN_0121c350(param_1,uVar1,0,0x7fffffff);
  }
  return;
}

