// rea decompile_all
// name: FUN_00a5b5e8
// address: 0xa5b5e8
// body: available
// range: 0xa5b5e8-0xa5b7e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00a5b5e8(long *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  long *local_40;
  long *local_38;
  
  lVar4 = param_1[8];
  if ((int)lVar4 == 0) {
    if ((char)param_1[0x26] == '\0') {
      uVar2 = 0;
    }
    else {
      local_38 = param_1;
      FUN_00a6d6f4(param_1[1] + 0x70,&local_38);
      uVar2 = 0;
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
  }
  else {
    plVar6 = (long *)param_1[7];
    local_38 = (long *)*plVar6;
    if (local_38 != (long *)0x0) {
      *(int *)((long)local_38 + 0xa4) = *(int *)((long)local_38 + 0xa4) + 1;
    }
    uVar2 = (int)lVar4 - 1;
    uVar7 = (ulong)uVar2;
    if (uVar2 == 0) {
      iVar3 = 0;
    }
    else {
      do {
        lVar4 = plVar6[1];
        if (lVar4 != 0) {
          *(int *)(lVar4 + 0xa4) = *(int *)(lVar4 + 0xa4) + 1;
        }
        plVar5 = (long *)*plVar6;
        *plVar6 = lVar4;
        if (plVar5 != (long *)0x0) {
          if ((int)plVar5[0x14] - 1U < 2) {
                    /* try { // try from 00a5b670 to 00a5b677 has its CatchHandler @ 00a5b80c */
            FUN_0096ea60(plVar5);
          }
          iVar3 = *(int *)((long)plVar5 + 0xa4);
          iVar1 = iVar3 + -1;
          *(int *)((long)plVar5 + 0xa4) = iVar1;
          if (iVar1 == 0 || iVar3 < 1) {
            (**(code **)(*plVar5 + 8))(plVar5);
          }
        }
        uVar7 = uVar7 - 1;
        plVar6 = plVar6 + 1;
      } while (uVar7 != 0);
      plVar6 = (long *)param_1[7];
      iVar3 = (int)param_1[8] + -1;
    }
    *(int *)(param_1 + 8) = iVar3;
    plVar6 = (long *)plVar6[iVar3];
    if (plVar6 != (long *)0x0) {
      if ((int)plVar6[0x14] - 1U < 2) {
                    /* try { // try from 00a5b6c4 to 00a5b6cb has its CatchHandler @ 00a5b7ec */
        FUN_0096ea60(plVar6);
      }
      iVar3 = *(int *)((long)plVar6 + 0xa4);
      iVar1 = iVar3 + -1;
      *(int *)((long)plVar6 + 0xa4) = iVar1;
      if (iVar1 == 0 || iVar3 < 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
    plVar6 = local_38;
    local_40 = local_38;
    if (local_38 != (long *)0x0) {
      *(int *)((long)local_38 + 0xa4) = *(int *)((long)local_38 + 0xa4) + 1;
    }
                    /* try { // try from 00a5b70c to 00a5b717 has its CatchHandler @ 00a5b7f0 */
    uVar2 = (**(code **)(*param_1 + 0x10))(param_1,&local_40);
    plVar5 = local_40;
    if (local_40 != (long *)0x0) {
      if ((int)local_40[0x14] - 1U < 2) {
                    /* try { // try from 00a5b734 to 00a5b73b has its CatchHandler @ 00a5b7e8 */
        FUN_0096ea60(local_40);
      }
      iVar3 = *(int *)((long)plVar5 + 0xa4);
      iVar1 = iVar3 + -1;
      *(int *)((long)plVar5 + 0xa4) = iVar1;
      if (iVar1 == 0 || iVar3 < 1) {
        (**(code **)(*plVar5 + 8))(plVar5);
      }
    }
    if (plVar6 != (long *)0x0) {
      if ((int)plVar6[0x14] - 1U < 2) {
                    /* try { // try from 00a5b770 to 00a5b777 has its CatchHandler @ 00a5b7e4 */
        FUN_0096ea60(plVar6);
      }
      iVar3 = *(int *)((long)plVar6 + 0xa4);
      iVar1 = iVar3 + -1;
      *(int *)((long)plVar6 + 0xa4) = iVar1;
      if (iVar1 == 0 || iVar3 < 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
  }
  return uVar2 & 1;
}

