// rea decompile_all
// name: FUN_010cf2b0
// address: 0x10cf2b0
// body: available
// range: 0x10cf2b0-0x10cf363 inclusive
// range: 0x10cf370-0x10cf37b inclusive
// range: 0x10cf3cc-0x10cf3df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_010cf2b0(long *param_1,long *param_2)

{
  uint uVar1;
  void *__dest;
  void *__src;
  uint uVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long local_30;
  uint local_28;
  
  lVar4 = param_1[1];
  iVar3 = *(int *)((long)param_1 + 0xc);
  local_28 = *(uint *)(param_2 + 1);
  *(undefined4 *)(param_2 + 1) = 0;
  local_30 = *param_2;
  *param_2 = 0;
  if (iVar3 - (int)lVar4 < (int)local_28) {
    FUN_010cf3e0(param_1,&local_30);
  }
  else {
    uVar1 = local_28 + (int)lVar4;
    uVar2 = local_28;
    if ((int)uVar1 <= (int)local_28) {
      uVar2 = uVar1;
    }
    *(uint *)(param_1 + 1) = uVar1;
    if (uVar2 != 0) {
      __dest = (void *)(*param_1 + ((long)(int)uVar1 - (long)(int)uVar2) * 0x20);
      __src = (void *)(local_30 + ((long)(int)local_28 - (long)(int)uVar2) * 0x20);
      if (__dest != __src) {
        if (((long)(int)uVar2 & 0x7ffffffffffffffU) * 2 < 9) {
                    /* WARNING: Could not recover jumptable at 0x010cf360. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          plVar5 = (long *)(*(code *)((long)*(int *)(&DAT_00319694 +
                                                    ((long)(int)uVar2 & 0x7ffffffffffffffU) * 8) +
                                     0x10cf354))();
          return plVar5;
        }
        memmove(__dest,__src,-(ulong)(uVar2 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar2 << 5);
      }
    }
  }
  return param_1;
}

