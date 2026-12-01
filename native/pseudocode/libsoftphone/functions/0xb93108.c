// rea decompile_all
// name: FUN_00b93108
// address: 0xb93108
// body: available
// range: 0xb93108-0xb933c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b93108(long *param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  char *local_40;
  undefined4 local_38;
  
  plVar1 = (long *)(param_2 + 0x10);
  local_38 = 1;
  local_40 = "s";
  uVar2 = FUN_0122bc3c(plVar1,&local_40,0xffffffff);
  if (((int)uVar2 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar2 * 8), lVar4 == 0)) {
    lVar4 = FUN_0122c33c();
  }
  lVar4 = *(long *)(lVar4 + 8);
  if (*(int *)(lVar4 + -4) == 0) {
    *param_1 = lVar4;
  }
  else {
    FUN_013a0a00(1,lVar4 + -8);
    iVar3 = *(int *)(lVar4 + -4);
    *param_1 = lVar4;
    if (iVar3 != 0) {
      return;
    }
  }
  local_38 = 2;
  local_40 = "sm";
                    /* try { // try from 00b9319c to 00b931bf has its CatchHandler @ 00b933d0 */
  uVar2 = FUN_0122bc3c(plVar1,&local_40,0xffffffff);
  if (((int)uVar2 < 0) || (lVar5 = *(long *)(*plVar1 + (ulong)uVar2 * 8), lVar5 == 0)) {
    lVar5 = FUN_0122c33c();
  }
  lVar5 = *(long *)(lVar5 + 8);
  if (*(int *)(lVar5 + -4) != 0) {
    FUN_013a0a00(1,lVar5 + -8);
    lVar4 = *param_1;
  }
  iVar3 = *(int *)(lVar4 + -4);
  *param_1 = lVar5;
  if (iVar3 != 0) {
    iVar3 = FUN_013a0a00(0xffffffff,(void *)(lVar4 + -8));
    if (iVar3 == 1) {
      operator_delete__((void *)(lVar4 + -8));
    }
  }
  lVar4 = *param_1;
  if (*(int *)(lVar4 + -4) == 0) {
    local_38 = 3;
    local_40 = "svm";
                    /* try { // try from 00b93228 to 00b9324b has its CatchHandler @ 00b933cc */
    uVar2 = FUN_0122bc3c(plVar1,&local_40,0xffffffff);
    if (((int)uVar2 < 0) || (lVar5 = *(long *)(*plVar1 + (ulong)uVar2 * 8), lVar5 == 0)) {
      lVar5 = FUN_0122c33c();
    }
    lVar5 = *(long *)(lVar5 + 8);
    if (*(int *)(lVar5 + -4) != 0) {
      FUN_013a0a00(1,lVar5 + -8);
      lVar4 = *param_1;
    }
    iVar3 = *(int *)(lVar4 + -4);
    *param_1 = lVar5;
    if (iVar3 != 0) {
      iVar3 = FUN_013a0a00(0xffffffff,(void *)(lVar4 + -8));
      if (iVar3 == 1) {
        operator_delete__((void *)(lVar4 + -8));
      }
    }
    lVar4 = *param_1;
    if (*(int *)(lVar4 + -4) == 0) {
      local_38 = 8;
      local_40 = "s_missed";
                    /* try { // try from 00b932b4 to 00b932d7 has its CatchHandler @ 00b933c8 */
      uVar2 = FUN_0122bc3c(plVar1,&local_40,0xffffffff);
      if (((int)uVar2 < 0) || (lVar5 = *(long *)(*plVar1 + (ulong)uVar2 * 8), lVar5 == 0)) {
        lVar5 = FUN_0122c33c();
      }
      lVar5 = *(long *)(lVar5 + 8);
      if (*(int *)(lVar5 + -4) != 0) {
        FUN_013a0a00(1,lVar5 + -8);
        lVar4 = *param_1;
      }
      iVar3 = *(int *)(lVar4 + -4);
      *param_1 = lVar5;
      if (iVar3 != 0) {
        iVar3 = FUN_013a0a00(0xffffffff,(void *)(lVar4 + -8));
        if (iVar3 == 1) {
          operator_delete__((void *)(lVar4 + -8));
        }
      }
      lVar4 = *param_1;
      if (*(int *)(lVar4 + -4) == 0) {
        local_38 = 0xb;
        local_40 = "s_elsewhere";
                    /* try { // try from 00b93354 to 00b93377 has its CatchHandler @ 00b933c4 */
        uVar2 = FUN_0122bc3c(plVar1,&local_40,0xffffffff);
        if (((int)uVar2 < 0) || (lVar5 = *(long *)(*plVar1 + (ulong)uVar2 * 8), lVar5 == 0)) {
          lVar5 = FUN_0122c33c();
        }
        lVar5 = *(long *)(lVar5 + 8);
        if (*(int *)(lVar5 + -4) != 0) {
          FUN_013a0a00(1,lVar5 + -8);
          lVar4 = *param_1;
        }
        iVar3 = *(int *)(lVar4 + -4);
        *param_1 = lVar5;
        if (iVar3 != 0) {
          iVar3 = FUN_013a0a00(0xffffffff,(void *)(lVar4 + -8));
          if (iVar3 == 1) {
            operator_delete__((void *)(lVar4 + -8));
          }
        }
      }
    }
  }
  return;
}

