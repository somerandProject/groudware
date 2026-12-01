// rea decompile_all
// name: FUN_00c9eb58
// address: 0xc9eb58
// body: available
// range: 0xc9eb58-0xc9ec83 inclusive
// range: 0xc9ed28-0xc9ed63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00c9eb58(ulong param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  ulong uVar6;
  int *piVar7;
  long *plVar8;
  int iVar9;
  long lVar10;
  pthread_mutex_t *local_90 [6];
  
  if ((*(char *)(param_1 + 0x61) != '\0') && (*(char *)(param_1 + 0x248) != '\0')) {
                    /* try { // try from 00c9ebac to 00c9ebb7 has its CatchHandler @ 00c9ec98 */
                    /* try { // try from 00c9ebc0 to 00c9ebc7 has its CatchHandler @ 00c9ec84 */
    while ((FUN_0132afa8(local_90,param_1 + 600), *(char *)(param_1 + 0x17c) != '\0' ||
           ((FUN_0132aed4(param_1 + 600), *(char *)(param_1 + 0x61) != '\0' &&
            (*(char *)(param_1 + 0x248) != '\0'))))) {
                    /* try { // try from 00c9ebdc to 00c9ebdf has its CatchHandler @ 00c9ed9c */
      uVar4 = pthread_mutex_unlock(local_90[0]);
      uVar6 = (ulong)uVar4;
      while (*(char *)(param_1 + 0x17c) != '\0') {
                    /* try { // try from 00c9ebe8 to 00c9ebf3 has its CatchHandler @ 00c9eca0 */
        FUN_0132b0e0(local_90,param_1 + 0x198);
                    /* try { // try from 00c9ebf4 to 00c9ec03 has its CatchHandler @ 00c9ecac */
        FUN_00c9c0e0(param_1);
        FUN_00c9c0e0(param_1);
        plVar8 = *(long **)(param_1 + 0x230);
        lVar10 = *plVar8;
        do {
          do {
            piVar7 = *(int **)(lVar10 + 0x20);
          } while (piVar7 == (int *)0x0);
          piVar5 = (int *)FUN_013a0990(piVar7,0);
        } while (piVar5 != piVar7);
        iVar1 = *piVar7;
        iVar2 = piVar7[1];
        FUN_013a0990(0,piVar7,*plVar8 + 0x20);
        iVar3 = *(int *)(param_1 + 0x178);
                    /* try { // try from 00c9ec4c to 00c9ec4f has its CatchHandler @ 00c9eda0 */
        pthread_mutex_unlock(local_90[0]);
        iVar9 = 0;
        if (iVar3 != 0) {
          iVar9 = ((iVar2 - iVar1) * 1000) / iVar3;
        }
        iVar1 = 0;
        if (*(int *)(param_1 + 0x178) != 0) {
          iVar1 = (*(int *)(param_1 + 0x240) * 1000) / *(int *)(param_1 + 0x178);
        }
        iVar9 = iVar9 - iVar1;
        if (iVar9 < 0x1a) {
          iVar9 = 0x19;
        }
                    /* try { // try from 00c9ec7c to 00c9ec7f has its CatchHandler @ 00c9ec9c */
        uVar6 = FUN_0132bea0(iVar9 + -0x14);
      }
      if (*(char *)(param_1 + 0x61) == '\0') {
        return uVar6;
      }
      if (*(char *)(param_1 + 0x248) == '\0') {
        return uVar6;
      }
    }
                    /* try { // try from 00c9ed40 to 00c9ed43 has its CatchHandler @ 00c9ed98 */
    uVar4 = pthread_mutex_unlock(local_90[0]);
    param_1 = (ulong)uVar4;
  }
  return param_1;
}

