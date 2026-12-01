// rea decompile_all
// name: FUN_0119ea74
// address: 0x119ea74
// body: available
// range: 0x119ea74-0x119ebb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0119ea74(long param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  size_t __n;
  undefined1 *local_60;
  undefined4 local_58;
  long *local_50;
  int local_48;
  int iStack_44;
  long local_40;
  int local_38;
  undefined1 auStack_14 [4];
  
  if (*(int *)(param_1 + 8) != 0) {
    local_60 = auStack_14;
    local_58 = 2;
    plVar3 = (long *)FUN_0104a664(&local_60,0,0xe,2);
    local_38 = (int)plVar3[1];
    local_40 = *plVar3;
    if (*(int *)((long)param_2 + 0xc) - (int)param_2[1] < local_38) {
      FUN_008eb614(param_2,&local_40);
    }
    else {
      local_48 = (int)param_2[1] + local_38;
      local_50 = (long *)*param_2;
      *(int *)(param_2 + 1) = local_48;
      FUN_0070e430(&local_50,&local_40);
    }
    local_48 = (int)param_2[1];
    uVar1 = (long)local_48 + 2;
    iStack_44 = 2;
    local_50 = param_2;
    FUN_0070e38c(param_2,uVar1 & 0xffffffff);
    lVar2 = param_2[1];
    *(int *)(param_2 + 1) = (int)uVar1;
    __n = uVar1 - (long)(int)lVar2;
    if ((int)__n != 0) {
      memset((void *)(*param_2 + (long)(int)lVar2),0,__n);
    }
    if (*(int *)(param_1 + 8) != 0) {
                    /* try { // try from 0119eb5c to 0119eb73 has its CatchHandler @ 0119ebb4 */
      FUN_0119d5e0(param_1,param_2);
      FUN_0119d770(param_1 + 0x10,param_2);
    }
    local_38 = (int)local_50[1];
    local_40 = *local_50;
    FUN_0104a664(&local_40,local_48,local_38 - (local_48 + iStack_44));
  }
  return param_2;
}

