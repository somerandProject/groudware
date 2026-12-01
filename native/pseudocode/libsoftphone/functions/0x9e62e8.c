// rea decompile_all
// name: FUN_009e62e8
// address: 0x9e62e8
// body: available
// range: 0x9e62e8-0x9e6477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009e62e8(long *param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  size_t __n;
  ulong uVar3;
  long local_50;
  int local_48;
  undefined8 *local_40;
  undefined4 local_38;
  undefined8 local_18;
  
  *param_1 = 0;
  param_1[1] = 0;
  iVar1 = *(int *)(param_2 + 1);
  uVar3 = (long)iVar1 + 0xc;
  if (iVar1 < -0xc) {
    local_50 = 0;
    *(int *)(param_1 + 1) = (int)uVar3;
  }
  else if (iVar1 == -0xc) {
    uVar3 = 0;
    local_50 = 0;
  }
  else {
                    /* try { // try from 009e6338 to 009e6343 has its CatchHandler @ 009e6478 */
    FUN_0070e38c(param_1,uVar3 & 0xffffffff);
    lVar2 = param_1[1];
    *(int *)(param_1 + 1) = (int)uVar3;
    local_50 = *param_1;
    __n = uVar3 - (long)(int)lVar2;
    if ((int)__n != 0) {
      memset((void *)(local_50 + (int)lVar2),0,__n);
      local_50 = *param_1;
      uVar3 = (ulong)*(uint *)(param_1 + 1);
    }
  }
  local_40 = &local_18;
  local_48 = (int)uVar3;
  local_18 = 0x736761547375704f;
  local_38 = 8;
  FUN_0070e68c(&local_50,&local_40);
  local_40 = (undefined8 *)*param_1;
  local_38 = (undefined4)param_1[1];
  FUN_0104a6d8(&local_40,8,*(undefined4 *)(param_2 + 1),4);
  local_40 = (undefined8 *)*param_2;
  local_50 = *param_1 + 0xc;
  local_38 = *(undefined4 *)(param_2 + 1);
  local_48 = (int)param_1[1] + -0xc;
  FUN_0070e68c(&local_50,&local_40);
  iVar1 = (int)param_1[1];
  *(int *)(param_1 + 2) = iVar1;
  if (*(int *)((long)param_1 + 0xc) - iVar1 < 4) {
                    /* try { // try from 009e6414 to 009e642b has its CatchHandler @ 009e647c */
    FUN_009e6924(param_1,iVar1,0,0,4);
  }
  else {
    *(int *)(param_1 + 1) = iVar1 + 4;
    *(undefined4 *)(*param_1 + (long)iVar1) = 0;
  }
  local_40 = (undefined8 *)*param_1;
  local_38 = (undefined4)param_1[1];
  FUN_0104a6d8(&local_40,iVar1,0,4);
  return;
}

