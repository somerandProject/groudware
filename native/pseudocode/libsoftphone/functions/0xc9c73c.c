// rea decompile_all
// name: FUN_00c9c73c
// address: 0xc9c73c
// body: available
// range: 0xc9c73c-0xc9c81b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00c9c73c(long param_1,ulong param_2)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  pthread_mutex_t *local_48;
  ulong *local_40;
  uint local_38;
  long local_30;
  int local_28;
  
  FUN_0132b0e0(&local_48,param_1 + 200);
  uVar2 = *(uint *)(param_1 + 0x70);
  if ((int)uVar2 < 1) {
    iVar4 = 0;
    uVar5 = uVar2;
  }
  else {
    iVar4 = 0;
    uVar5 = uVar2;
    do {
      uVar3 = uVar5 >> 1;
      if (*(ulong *)(*(long *)(param_1 + 0x68) + (long)(int)(uVar3 + iVar4) * 8) < param_2) {
        iVar4 = uVar3 + iVar4 + 1;
        uVar3 = uVar5 + ~uVar3;
      }
      uVar5 = uVar3;
    } while (0 < (int)uVar3);
    uVar5 = uVar2 - iVar4;
  }
  if (uVar5 != 0) {
    puVar1 = (ulong *)(*(long *)(param_1 + 0x68) + (long)iVar4 * 8);
    if (*puVar1 == param_2) {
      local_28 = uVar2 - (int)((long)iVar4 + 1);
      local_30 = *(long *)(param_1 + 0x68) + ((long)iVar4 + 1) * 8;
      local_40 = puVar1;
      local_38 = uVar5;
      FUN_00ca3f20(&local_40,&local_30);
      *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + -1;
    }
  }
                    /* try { // try from 00c9c808 to 00c9c80b has its CatchHandler @ 00c9c81c */
  iVar4 = pthread_mutex_unlock(local_48);
  return iVar4;
}

