// rea decompile_all
// name: FUN_00da62f8
// address: 0xda62f8
// body: available
// range: 0xda62f8-0xda6487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00da62f8(long *param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  void *local_60;
  long local_58;
  long local_50;
  uint local_48;
  
  uVar3 = *(uint *)(param_1 + 1);
  uVar2 = *(uint *)(param_2 + 1);
  if ((int)uVar3 < (int)uVar2) {
    iVar5 = *(int *)((long)param_1 + 0xc);
    *(undefined4 *)(param_2 + 1) = 0;
    lVar6 = *param_2;
    *param_2 = 0;
    if (iVar5 < (int)uVar2) {
      local_60 = operator_new__((long)(int)uVar2 * 0x48);
      local_58 = (ulong)uVar2 << 0x20;
                    /* try { // try from 00da635c to 00da636b has its CatchHandler @ 00da6488 */
      local_50 = lVar6;
      local_48 = uVar2;
      FUN_00a08acc(&local_60,uVar2,&local_50);
      pvVar4 = (void *)*param_1;
      lVar6 = param_1[1];
      *param_1 = (long)local_60;
      param_1[1] = local_58;
      local_60 = pvVar4;
      local_58 = lVar6;
      FUN_007afbf8(&local_60);
    }
    else {
      local_48 = uVar2 - uVar3;
      local_50 = lVar6 + (long)(int)uVar3 * 0x48;
      FUN_00a08acc(param_1,local_48,&local_50);
      FUN_00a0894c(*param_1,lVar6,(int)param_1[1]);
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
    FUN_00a0894c(*param_1,lVar6,uVar1);
    uVar3 = *(uint *)(param_1 + 1);
    if (uVar3 != uVar2) {
      lVar6 = *param_1 + (long)(int)(uVar3 - 1) * 0x48;
      *(uint *)(param_1 + 1) = uVar3 - 1;
      FUN_0121c4d4(lVar6 + 0x30);
      FUN_0121c4d4(lVar6 + 0x18);
      FUN_0121c4d4(lVar6 + 8);
      if (uVar3 - uVar2 != 1) {
        iVar5 = uVar2 - uVar3;
        do {
          iVar5 = iVar5 + 1;
          lVar6 = (long)(int)param_1[1] + -1;
          lVar7 = *param_1 + lVar6 * 0x48;
          *(int *)(param_1 + 1) = (int)lVar6;
          FUN_0121c4d4(lVar7 + 0x30);
          FUN_0121c4d4(lVar7 + 0x18);
          FUN_0121c4d4(lVar7 + 8);
        } while (iVar5 != -1);
      }
    }
  }
  return param_1;
}

