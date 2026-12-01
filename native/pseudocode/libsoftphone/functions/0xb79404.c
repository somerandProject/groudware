// rea decompile_all
// name: FUN_00b79404
// address: 0xb79404
// body: available
// range: 0xb79404-0xb79557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00b79404(long *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long local_50;
  int local_48;
  
  iVar2 = (int)param_1[1];
  iVar4 = (int)param_2[1];
  if (iVar2 < iVar4) {
    iVar1 = *(int *)((long)param_1 + 0xc);
    *(undefined4 *)(param_2 + 1) = 0;
    lVar3 = *param_2;
    *param_2 = 0;
    if (iVar1 < iVar4) {
      local_50 = lVar3;
      local_48 = iVar4;
      FUN_00b79558(param_1,&local_50);
    }
    else {
      uVar6 = (ulong)(uint)(iVar4 - iVar2);
      if (iVar4 - iVar2 != 0) {
        lVar5 = lVar3 + (long)iVar2 * 0x28;
        do {
          FUN_00926dcc(*param_1 + (long)iVar2 * 0x28,lVar5);
          uVar6 = uVar6 - 1;
          lVar5 = lVar5 + 0x28;
          iVar2 = (int)param_1[1] + 1;
          *(int *)(param_1 + 1) = iVar2;
        } while (uVar6 != 0);
      }
      FUN_00b78b50(*param_1,lVar3);
    }
  }
  else {
    lVar3 = *param_2;
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    iVar1 = iVar4;
    if (iVar2 <= iVar4) {
      iVar1 = iVar2;
    }
    FUN_00b78b50(*param_1,lVar3,iVar1);
    iVar2 = (int)param_1[1];
    if (iVar2 != iVar4) {
      lVar3 = *param_1 + (long)(iVar2 + -1) * 0x28;
      *(int *)(param_1 + 1) = iVar2 + -1;
      FUN_006a1b48(lVar3 + 0x10);
      FUN_006a1c08(lVar3);
      if (iVar2 - iVar4 != 1) {
        iVar4 = iVar4 - iVar2;
        do {
          iVar4 = iVar4 + 1;
          lVar3 = (long)(int)param_1[1] + -1;
          lVar5 = *param_1 + lVar3 * 0x28;
          *(int *)(param_1 + 1) = (int)lVar3;
          FUN_006a1b48(lVar5 + 0x10);
          FUN_006a1c08(lVar5);
        } while (iVar4 != -1);
      }
    }
  }
  return param_1;
}

