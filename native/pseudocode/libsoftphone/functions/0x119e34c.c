// rea decompile_all
// name: FUN_0119e34c
// address: 0x119e34c
// body: available
// range: 0x119e34c-0x119e473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0119e34c(long param_1,long *param_2)

{
  long lVar1;
  int iVar2;
  size_t __n;
  long lVar3;
  ulong uVar4;
  long local_50;
  int local_48;
  
  iVar2 = FUN_0119ded0();
  if (iVar2 != 0) {
    lVar1 = param_2[1];
    iVar2 = (int)lVar1 + 2;
    FUN_0070e38c(param_2,iVar2);
    lVar3 = param_2[1];
    *(int *)(param_2 + 1) = iVar2;
    __n = (long)iVar2 - (long)(int)lVar3;
    if ((int)__n != 0) {
      memset((void *)(*param_2 + (long)(int)lVar3),0,__n);
    }
                    /* try { // try from 0119e3b8 to 0119e3ff has its CatchHandler @ 0119e474 */
    FUN_0119e48c(param_1,param_2);
    FUN_0119e684(param_1 + 0x10,param_2);
    FUN_0119e7d8(param_1 + 0x20,param_2);
    FUN_0119e920(param_1 + 0x30,param_2);
    FUN_0119ea74(param_1 + 0x40,param_2);
    FUN_0119ebc8(param_1 + 0x60,param_2);
    if (*(int *)(param_1 + 0x78) != 0) {
      lVar3 = 0;
      uVar4 = 0;
      do {
                    /* try { // try from 0119e418 to 0119e41f has its CatchHandler @ 0119e478 */
        FUN_0119edb0(*(long *)(param_1 + 0x70) + lVar3,param_2);
        uVar4 = uVar4 + 1;
        lVar3 = lVar3 + 0x18;
      } while (uVar4 != *(uint *)(param_1 + 0x78));
    }
    local_48 = (int)param_2[1];
    local_50 = *param_2;
    FUN_0104a664(&local_50,(int)lVar1,local_48 - iVar2,2);
  }
  return param_2;
}

