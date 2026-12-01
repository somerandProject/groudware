// rea decompile_all
// name: FUN_00a1f34c
// address: 0xa1f34c
// body: available
// range: 0xa1f34c-0xa1f4e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00a1f34c(long *param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  void *local_60;
  long local_58;
  long local_50;
  uint local_48;
  
  uVar3 = *(uint *)(param_1 + 1);
  uVar2 = *(uint *)(param_2 + 1);
  if ((int)uVar3 < (int)uVar2) {
    iVar7 = *(int *)((long)param_1 + 0xc);
    *(undefined4 *)(param_2 + 1) = 0;
    lVar6 = *param_2;
    *param_2 = 0;
    if (iVar7 < (int)uVar2) {
      local_60 = operator_new__((long)(int)uVar2 * 0x58);
      local_58 = (ulong)uVar2 << 0x20;
                    /* try { // try from 00a1f3b0 to 00a1f3bf has its CatchHandler @ 00a1f4e4 */
      local_50 = lVar6;
      local_48 = uVar2;
      FUN_00a1f62c(&local_60,uVar2,&local_50);
      pvVar4 = (void *)*param_1;
      lVar6 = param_1[1];
      *param_1 = (long)local_60;
      param_1[1] = local_58;
      local_60 = pvVar4;
      local_58 = lVar6;
      FUN_007ccbcc(&local_60);
    }
    else {
      local_48 = uVar2 - uVar3;
      local_50 = lVar6 + (long)(int)uVar3 * 0x58;
      FUN_00a1f62c(param_1,local_48,&local_50);
      FUN_00a1f4f8(*param_1,lVar6,(int)param_1[1]);
    }
  }
  else {
    lVar6 = *param_2;
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    uVar1 = uVar2;
    if ((int)uVar3 <= (int)uVar2) {
      uVar1 = uVar3;
    }
    FUN_00a1f4f8(*param_1,lVar6,uVar1);
    uVar3 = *(uint *)(param_1 + 1);
    if (uVar3 != uVar2) {
      lVar6 = *param_1 + (long)(int)(uVar3 - 1) * 0x58;
      *(uint *)(param_1 + 1) = uVar3 - 1;
      FUN_0121c4d4(lVar6 + 0x38);
      FUN_0121c4d4(lVar6 + 0x10);
      FUN_0121c4d4(lVar6);
      if (uVar3 - uVar2 != 1) {
        iVar7 = uVar2 - uVar3;
        do {
          iVar7 = iVar7 + 1;
          lVar6 = (long)(int)param_1[1] + -1;
          lVar5 = *param_1 + lVar6 * 0x58;
          *(int *)(param_1 + 1) = (int)lVar6;
          FUN_0121c4d4(lVar5 + 0x38);
          FUN_0121c4d4(lVar5 + 0x10);
          FUN_0121c4d4(lVar5);
        } while (iVar7 != -1);
      }
    }
  }
  return param_1;
}

