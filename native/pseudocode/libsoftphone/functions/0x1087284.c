// rea decompile_all
// name: FUN_01087284
// address: 0x1087284
// body: available
// range: 0x1087284-0x10873c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_01087284(int *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *local_70;
  int local_68;
  int *local_60;
  int local_58;
  int *local_50;
  int local_48;
  int *local_40;
  int local_38;
  
  piVar3 = (int *)*param_2;
  iVar1 = *param_1;
  iVar2 = (int)param_2[1];
  if (iVar1 != 0) {
    local_60 = (int *)((long)param_1 + (long)iVar1 + 4);
    local_48 = 0x80 - iVar1;
    local_50 = local_60;
    local_40 = piVar3;
    if (iVar2 < local_48) {
      local_58 = iVar2;
      local_38 = iVar2;
      FUN_0070e68c(&local_60,&local_40);
      *param_1 = *param_1 + iVar2;
      return param_1;
    }
    local_38 = local_48;
    FUN_0070e68c(&local_50,&local_40);
    local_40 = param_1 + 1;
    *param_1 = 0;
    iVar2 = iVar2 - local_48;
    piVar3 = (int *)((long)piVar3 + (long)local_48);
    local_38 = 0x80;
    *(long *)(param_1 + 0x22) = *(long *)(param_1 + 0x22) + 1;
    FUN_010873c8(param_1,&local_40);
  }
  iVar1 = iVar2 + 0x7f;
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  *(long *)(param_1 + 0x22) = *(long *)(param_1 + 0x22) + (long)(iVar1 >> 7);
  if (0x7f < iVar2) {
    do {
      local_70 = piVar3;
      local_68 = iVar2;
      FUN_010873c8(param_1,&local_70);
      iVar2 = iVar2 + -0x80;
      piVar3 = piVar3 + 0x20;
    } while (iVar2 != (char)iVar2);
  }
  if (iVar2 != 0) {
    local_50 = param_1 + 1;
    local_48 = iVar2;
    local_40 = piVar3;
    local_38 = iVar2;
    FUN_0070e68c(&local_50,&local_40);
    *param_1 = iVar2;
  }
  return param_1;
}

