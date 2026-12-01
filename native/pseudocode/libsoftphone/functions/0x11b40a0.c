// rea decompile_all
// name: FUN_011b40a0
// address: 0x11b40a0
// body: available
// range: 0x11b40a0-0x11b41c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_011b40a0(undefined4 *param_1,int *param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 local_60 [2];
  undefined4 *local_58;
  int *local_50;
  undefined8 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  local_50 = (int *)*param_3;
  piVar3 = *(int **)(param_2 + 2);
  uVar5 = param_3[1];
  if (local_50 < piVar3) {
LAB_011b4128:
    *param_3 = 0;
    *(undefined4 *)(param_3 + 1) = 0;
  }
  else {
    iVar1 = *param_2;
    if (piVar3 == param_2) {
      iVar1 = 1;
    }
    if (piVar3 + iVar1 <= local_50) goto LAB_011b4128;
    *param_3 = 0;
    *(undefined4 *)(param_3 + 1) = 0;
    uVar4 = (uint)((ulong)((long)local_50 - (long)piVar3) >> 2);
    if (-1 < (int)(iVar1 + ~uVar4)) {
      iVar2 = *param_2;
      local_48 = CONCAT44(local_48._4_4_,(int)uVar5);
      if (piVar3 == param_2) {
        iVar2 = 1;
      }
      local_50 = piVar3 + (int)((uVar4 - iVar1) + iVar2);
      goto LAB_011b4138;
    }
  }
  local_48 = uVar5;
LAB_011b4138:
  FUN_0109d3bc(param_2,&local_50);
  local_40 = *(undefined4 **)(param_1 + 2);
  local_38 = *param_1;
  if (local_40 == param_1) {
    local_38 = 1;
  }
                    /* try { // try from 011b4164 to 011b4173 has its CatchHandler @ 011b41c8 */
  local_58 = local_60;
  FUN_0109becc(local_60,&local_40,0);
  local_40 = local_58;
  if (local_58 == local_60) {
    local_60[0] = 1;
  }
                    /* try { // try from 011b418c to 011b4197 has its CatchHandler @ 011b41c4 */
  local_38 = local_60[0];
  FUN_0109dd14(param_2,&local_40);
  FUN_0109c0bc(param_2,local_60);
  FUN_0109c34c(local_60);
  return param_2;
}

