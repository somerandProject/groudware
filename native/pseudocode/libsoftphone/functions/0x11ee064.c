// rea decompile_all
// name: FUN_011ee064
// address: 0x11ee064
// body: available
// range: 0x11ee064-0x11ee213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_011ee064(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *local_a0;
  int local_98;
  int *local_90;
  int local_88;
  int *local_80;
  int local_78;
  undefined1 auStack_70 [8];
  undefined1 *local_68;
  int *local_60;
  int local_58;
  int *local_50;
  int local_48;
  int *local_40;
  int local_38;
  
  local_50 = *(int **)(param_1 + 2);
  local_48 = *param_1;
  local_60 = *(int **)(param_2 + 2);
  local_58 = *param_2;
  if (local_50 == param_1) {
    local_48 = 1;
  }
  if (local_60 == param_2) {
    local_58 = 1;
  }
  uVar2 = FUN_0109c854(&local_50,&local_60);
  if ((uVar2 >> 7 & 1) != 0) {
    FUN_0109c0bc(param_1,param_2);
  }
  piVar4 = *(int **)(param_2 + 2);
  iVar1 = *param_2;
  if (piVar4 == param_2) {
    iVar1 = 1;
  }
  local_40 = piVar4;
  local_38 = iVar1;
  iVar3 = FUN_0109c3a4(&local_40);
  if ((1 < iVar1 - iVar3) || (piVar4[iVar1 + -1] != 0)) {
    local_40 = *(int **)(param_1 + 2);
    local_68 = auStack_70;
    local_38 = *param_1;
    if (local_40 == param_1) {
      local_38 = 1;
    }
                    /* try { // try from 011ee124 to 011ee17f has its CatchHandler @ 011ee214 */
    FUN_0109becc(auStack_70,&local_40,0);
    local_40 = *(int **)(param_2 + 2);
    local_38 = *param_2;
    if (local_40 == param_2) {
      local_38 = 1;
    }
    FUN_0109becc(param_1,&local_40,0);
    local_80 = *(int **)(param_2 + 2);
    local_78 = *param_2;
    if (local_80 == param_2) {
      local_78 = 1;
    }
    FUN_0109dd14(auStack_70,&local_80);
    piVar4 = *(int **)(param_2 + 2);
    iVar1 = *param_2;
    if (piVar4 == param_2) {
      iVar1 = 1;
    }
    local_40 = piVar4;
    local_38 = iVar1;
    iVar3 = FUN_0109c3a4(&local_40);
    if ((1 < iVar1 - iVar3) || (piVar4[iVar1 + -1] != 0)) {
      local_90 = *(int **)(param_2 + 2);
      local_88 = *param_2;
      local_a0 = *(int **)(param_1 + 2);
      local_98 = *param_1;
      if (local_90 == param_2) {
        local_88 = 1;
      }
      if (local_a0 == param_1) {
        local_98 = 1;
      }
      FUN_0109df54(&local_90,&local_a0);
    }
    FUN_0109c34c(auStack_70);
  }
  return param_1;
}

