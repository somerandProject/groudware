// rea decompile_all
// name: FUN_01070e78
// address: 0x1070e78
// body: available
// range: 0x1070e78-0x1070f5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01070e78(long *param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  ulong local_58;
  undefined4 local_50;
  undefined4 local_48;
  uint uStack_44;
  
  FUN_0070e38c(*param_1,*(int *)(*param_1 + 8) +
                        (*(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x10)) * 4);
  if (*(long *)(param_2 + 0x18) - *(long *)(param_2 + 0x10) < 1) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    do {
      local_50 = 4;
      uVar2 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
      uStack_44 = uVar2 >> 0x10 | uVar2 << 0x10;
      if (*(int *)(param_2 + 8) == 0) {
        iVar3 = iVar3 + 1;
      }
      local_48 = 1;
      local_58 = (ulong)&local_48 | 4;
      FUN_0106b97c(param_1,&local_58);
      uVar2 = *(uint *)(param_2 + 8);
      if ((int)uVar2 < 2) {
        uVar2 = 1;
      }
      lVar1 = *(long *)(param_2 + 0x10) + (ulong)uVar2;
      *(long *)(param_2 + 0x10) = lVar1;
    } while ((0 < *(long *)(param_2 + 0x18) - lVar1) &&
            (FUN_01071684(param_2), 0 < *(long *)(param_2 + 0x18) - *(long *)(param_2 + 0x10)));
  }
  return iVar3;
}

