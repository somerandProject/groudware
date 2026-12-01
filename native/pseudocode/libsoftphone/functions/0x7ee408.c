// rea decompile_all
// name: FUN_007ee408
// address: 0x7ee408
// body: available
// range: 0x7ee408-0x7ee5a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_007ee408(long *param_1,ulong *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long *plVar8;
  ulong local_68 [4];
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  long *local_38;
  
  uVar1 = *(uint *)(param_1 + 1);
  local_68[0] = *param_2;
  if ((int)uVar1 < 1) {
    uVar6 = 0;
    if (uVar1 == 0) goto LAB_007ee4a0;
  }
  else {
    uVar6 = 0;
    uVar5 = uVar1;
    do {
      uVar2 = uVar5 >> 1;
      if (*(ulong *)(*param_1 + (long)(int)(uVar2 + uVar6) * 0x38) < local_68[0]) {
        uVar6 = uVar2 + uVar6 + 1;
        uVar2 = uVar5 + ~uVar2;
      }
      uVar5 = uVar2;
    } while (0 < (int)uVar2);
    if (uVar6 == uVar1) goto LAB_007ee4a0;
  }
  if (*(ulong *)(*param_1 + (long)(int)uVar6 * 0x38) == local_68[0]) {
    plVar3 = *(long **)(param_3 + 0x28);
    lVar7 = *param_1 + (long)(int)uVar6 * 0x38;
    plVar8 = (long *)(lVar7 + 0x30);
    plVar4 = (long *)*plVar8;
    if (plVar4 == plVar3) {
      return param_1;
    }
    lVar7 = lVar7 + 8;
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 0x18))(plVar4,lVar7);
      *plVar8 = 0;
      plVar3 = *(long **)(param_3 + 0x28);
    }
    if (plVar3 == (long *)0x0) {
      return param_1;
    }
    lVar7 = (**(code **)(*plVar3 + 8))(plVar3,lVar7);
    *plVar8 = lVar7;
    return param_1;
  }
LAB_007ee4a0:
  plVar3 = *(long **)(param_3 + 0x28);
  local_38 = (long *)0x0;
  local_68[2] = 0;
  local_68[1] = 0;
  uStack_48 = 0;
  local_68[3] = 0;
  local_41 = 0;
  uStack_40 = 0;
  if (plVar3 != (long *)0x0) {
    local_38 = (long *)(**(code **)(*plVar3 + 8))(plVar3,local_68 + 1);
    uVar1 = *(uint *)(param_1 + 1);
  }
  if ((int)uVar1 < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 007ee4e4 to 007ee50f has its CatchHandler @ 007ee5a8 */
    FUN_007ee5f8(param_1,uVar6,0,local_68);
  }
  else {
    FUN_007ee940(param_1,uVar6,0,local_68);
  }
  if (local_38 != (long *)0x0) {
                    /* try { // try from 007ee528 to 007ee52b has its CatchHandler @ 007ee5a4 */
    (**(code **)(*local_38 + 0x18))(local_38,local_68 + 1);
  }
  return param_1;
}

