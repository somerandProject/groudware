// rea decompile_all
// name: FUN_00a877d0
// address: 0xa877d0
// body: available
// range: 0xa877d0-0xa87a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a877d0(long *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long *plVar5;
  long *local_60;
  undefined8 local_58;
  undefined4 local_50;
  long *local_48;
  long *local_40;
  undefined8 local_38;
  undefined4 local_30;
  long *local_28;
  
  iVar2 = (int)param_1[5];
  if ((iVar2 == 0) || ((int)param_1[6] <= (int)param_1[1])) {
    uVar4 = 0;
  }
  else {
    local_28 = (long *)0x0;
    if ((int)param_1[3] == 0) {
                    /* try { // try from 00a87828 to 00a8782f has its CatchHandler @ 00a87a2c */
      FUN_00a87a58(&local_60);
      iVar2 = (int)param_1[5];
      local_28 = local_60;
    }
    else {
      iVar1 = (int)param_1[3] + -1;
      local_28 = *(long **)(param_1[2] + (long)iVar1 * 8);
      *(int *)(param_1 + 3) = iVar1;
    }
    puVar3 = (undefined8 *)(param_1[4] + ((long)iVar2 + -1) * 0x18);
    local_40 = (long *)*puVar3;
    local_30 = *(undefined4 *)(puVar3 + 2);
    *puVar3 = 0;
    local_38 = puVar3[1];
    *(int *)(param_1 + 5) = (int)((long)iVar2 + -1);
    plVar5 = (long *)*puVar3;
    if (plVar5 != (long *)0x0) {
      if ((int)plVar5[0x14] - 1U < 2) {
                    /* try { // try from 00a87888 to 00a8788f has its CatchHandler @ 00a87a28 */
        FUN_0096ea60(plVar5);
      }
      iVar2 = *(int *)((long)plVar5 + 0xa4);
      iVar1 = iVar2 + -1;
      *(int *)((long)plVar5 + 0xa4) = iVar1;
      if (iVar1 == 0 || iVar2 < 1) {
        (**(code **)(*plVar5 + 8))(plVar5);
      }
    }
    local_48 = local_28;
    plVar5 = local_40;
    local_60 = local_40;
    local_58 = local_38;
    iVar2 = (int)param_1[1];
    local_50 = local_30;
    local_28 = (void *)0x0;
    local_40 = (long *)0x0;
    if (iVar2 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00a878e8 to 00a878f7 has its CatchHandler @ 00a87a34 */
      FUN_00a8fda0(param_1,(long)iVar2,0,&local_60);
      plVar5 = local_48;
      if (local_48 != (long *)0x0) {
        FUN_010ebbbc(local_48);
        operator_delete(plVar5);
      }
    }
    else {
      puVar3 = (undefined8 *)(*param_1 + (long)iVar2 * 0x20);
      *puVar3 = plVar5;
      local_60 = (long *)0x0;
      *(undefined4 *)(puVar3 + 2) = local_30;
      puVar3[1] = local_38;
      puVar3[3] = local_48;
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    }
    plVar5 = local_60;
    local_48 = (long *)0xffffffffffffffff;
    if (local_60 != (long *)0x0) {
      if ((int)local_60[0x14] - 1U < 2) {
                    /* try { // try from 00a87930 to 00a87937 has its CatchHandler @ 00a87a24 */
        FUN_0096ea60(local_60);
      }
      iVar2 = *(int *)((long)plVar5 + 0xa4);
      iVar1 = iVar2 + -1;
      *(int *)((long)plVar5 + 0xa4) = iVar1;
      if (iVar1 == 0 || iVar2 < 1) {
        (**(code **)(*plVar5 + 8))(plVar5);
      }
    }
    plVar5 = local_40;
    uVar4 = *(undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x20 + -8);
    if (local_40 != (long *)0x0) {
      if ((int)local_40[0x14] - 1U < 2) {
                    /* try { // try from 00a87980 to 00a87987 has its CatchHandler @ 00a87a20 */
        FUN_0096ea60(local_40);
      }
      iVar2 = *(int *)((long)plVar5 + 0xa4);
      iVar1 = iVar2 + -1;
      *(int *)((long)plVar5 + 0xa4) = iVar1;
      if (iVar1 == 0 || iVar2 < 1) {
        (**(code **)(*plVar5 + 8))(plVar5);
      }
    }
    plVar5 = local_28;
    if (local_28 != (void *)0x0) {
      FUN_010ebbbc(local_28);
      operator_delete(plVar5);
    }
  }
  return uVar4;
}

