// rea decompile_all
// name: FUN_01307900
// address: 0x1307900
// body: available
// range: 0x1307900-0x1307a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_01307900(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  pthread_mutex_t *local_28;
  
  FUN_0132b0e0(&local_28,&DAT_014abb58);
  if (((DAT_014abc58 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_014abc58), iVar4 != 0)) {
                    /* try { // try from 013079d8 to 013079e3 has its CatchHandler @ 01307a10 */
    FUN_0130b510(&DAT_014abc30);
    __cxa_atexit(&LAB_0130b568,&DAT_014abc30,&PTR_LOOP_013a9710);
    __cxa_guard_release(&DAT_014abc58);
  }
  if (*(int *)(DAT_014abb80 + 0x10) == *(int *)(DAT_014abb80 + 0xc)) {
    uVar3 = *(uint *)(DAT_014abb80 + 0x24);
    if (*(uint *)(DAT_014abb80 + 0x28) == uVar3) {
                    /* try { // try from 01307954 to 0130799f has its CatchHandler @ 01307a28 */
      lVar5 = FUN_01236e64(DAT_014abb80 + 0x38);
      lVar5 = lVar5 + 1000000;
    }
    else {
      uVar1 = *(uint *)(DAT_014abb80 + 0x20);
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = uVar3 / uVar1;
      }
      lVar5 = *(long *)(*(long *)(DAT_014abb80 + 0x30) + (long)(int)(uVar3 - uVar2 * uVar1) * 0x38 +
                       0x20);
    }
    lVar6 = FUN_01236e64(DAT_014abb80 + 0x38);
    if (lVar6 < lVar5) {
      uVar3 = FUN_0130f2bc(&DAT_014abc30);
      uVar3 = uVar3 ^ 1;
      goto LAB_013079ac;
    }
  }
  uVar3 = 0;
LAB_013079ac:
                    /* try { // try from 013079b0 to 013079b3 has its CatchHandler @ 01307a24 */
  pthread_mutex_unlock(local_28);
  return uVar3 & 1;
}

