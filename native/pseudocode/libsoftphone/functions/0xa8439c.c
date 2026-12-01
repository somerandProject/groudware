// rea decompile_all
// name: FUN_00a8439c
// address: 0xa8439c
// body: available
// range: 0xa8439c-0xa84567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a8439c(long *param_1,uint param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar3 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x28);
    *puVar3 = &PTR_FUN_013d4dc0;
    FUN_0121c350(puVar3 + 1,param_4 + 8,0,0x7fffffff);
                    /* try { // try from 00a84404 to 00a84413 has its CatchHandler @ 00a84580 */
    FUN_0121c350(puVar3 + 3,param_4 + 0x18,0,0x7fffffff);
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    FUN_0121c350(auStack_70,param_4 + 8,0,0x7fffffff);
                    /* try { // try from 00a84454 to 00a84463 has its CatchHandler @ 00a8457c */
    FUN_0121c350(auStack_60,param_4 + 0x18,0,0x7fffffff);
    lVar4 = *param_1;
    lVar5 = (long)(int)param_1[1];
    puVar3 = (undefined8 *)(lVar4 + lVar5 * 0x28);
    *puVar3 = &PTR_FUN_013d4dc0;
                    /* try { // try from 00a84480 to 00a8448f has its CatchHandler @ 00a84588 */
    FUN_0121c350(puVar3 + 1,puVar3 + -4,0,0x7fffffff);
                    /* try { // try from 00a844a8 to 00a844b3 has its CatchHandler @ 00a8456c */
    FUN_0121c350(lVar4 + lVar5 * 0x28 + 0x18,lVar4 + (lVar5 + -1) * 0x28 + 0x18,0,0x7fffffff);
    lVar4 = param_1[1];
    iVar1 = (int)lVar4 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar2 = (int)lVar4 + ~param_2;
      iVar1 = ~param_2 + iVar1;
      lVar4 = *param_1 + (long)(int)param_2 * 0x28;
      if (iVar1 <= iVar2) {
        iVar2 = iVar1;
      }
                    /* try { // try from 00a844f0 to 00a844f3 has its CatchHandler @ 00a84568 */
      FUN_00a845a8(lVar4 + 0x28,lVar4,iVar2);
    }
    lVar4 = *param_1;
                    /* try { // try from 00a84510 to 00a84537 has its CatchHandler @ 00a84588 */
    FUN_0121cbc8(lVar4 + (long)(int)param_2 * 0x28 + 8,auStack_70,0,0x7fffffff);
    FUN_0121cbc8(lVar4 + (long)(int)param_2 * 0x28 + 0x18,auStack_60,0,0x7fffffff);
    FUN_0121c4d4(auStack_60);
    FUN_0121c4d4(auStack_70);
  }
  return;
}

