// rea decompile_all
// name: FUN_00d2270c
// address: 0xd2270c
// body: available
// range: 0xd2270c-0xd22993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d2270c(long *param_1,long param_2)

{
  int iVar1;
  undefined4 uVar2;
  long local_50;
  int local_48;
  long local_40;
  undefined4 local_38;
  
  iVar1 = (int)param_1[1];
  if (*(int *)((long)param_1 + 0xc) - iVar1 < 2) {
    FUN_009e6924(param_1,iVar1,0,0,2);
  }
  else {
    *(int *)(param_1 + 1) = iVar1 + 2;
    *(undefined2 *)(*param_1 + (long)iVar1) = 0;
  }
  local_40 = *param_1;
  local_38 = (undefined4)param_1[1];
  FUN_0104a664(&local_40,iVar1,0x505a,2);
  iVar1 = (int)param_1[1];
  if (*(int *)((long)param_1 + 0xc) - iVar1 < 2) {
    FUN_009e6924(param_1,iVar1,0,0,2);
  }
  else {
    *(int *)(param_1 + 1) = iVar1 + 2;
    *(undefined2 *)(*param_1 + (long)iVar1) = 0;
  }
  local_40 = *param_1;
  local_38 = (undefined4)param_1[1];
  FUN_0104a664(&local_40,iVar1,9,2);
  local_40 = CONCAT44(local_40._4_4_,0xd);
  FUN_00d20ae4(&local_40,param_1);
  local_40 = param_2;
  if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < 4) {
    local_38 = 4;
    FUN_008eb614(param_1,&local_40);
  }
  else {
    local_48 = (int)param_1[1] + 4;
    local_50 = *param_1;
    *(int *)(param_1 + 1) = local_48;
    local_38 = 4;
    FUN_0070e430(&local_50,&local_40);
  }
  local_40 = param_2 + 4;
  if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < 8) {
    local_38 = 8;
    FUN_008eb614(param_1,&local_40);
  }
  else {
    local_48 = (int)param_1[1] + 8;
    local_50 = *param_1;
    *(int *)(param_1 + 1) = local_48;
    local_38 = 8;
    FUN_0070e430(&local_50,&local_40);
  }
  local_40 = param_2 + 0xc;
  if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < 8) {
    local_38 = 8;
    FUN_008eb614(param_1,&local_40);
  }
  else {
    local_48 = (int)param_1[1] + 8;
    local_50 = *param_1;
    *(int *)(param_1 + 1) = local_48;
    local_38 = 8;
    FUN_0070e430(&local_50,&local_40);
  }
  iVar1 = (int)param_1[1];
  uVar2 = *(undefined4 *)(param_2 + 0x14);
  if (*(int *)((long)param_1 + 0xc) - iVar1 < 4) {
    FUN_009e6924(param_1,iVar1,0,0,4);
  }
  else {
    *(int *)(param_1 + 1) = iVar1 + 4;
    *(undefined4 *)(*param_1 + (long)iVar1) = 0;
  }
  local_40 = *param_1;
  local_38 = (undefined4)param_1[1];
  FUN_0104a664(&local_40,iVar1,uVar2,4);
  return param_1;
}

