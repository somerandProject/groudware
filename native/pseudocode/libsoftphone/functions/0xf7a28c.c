// rea decompile_all
// name: FUN_00f7a28c
// address: 0xf7a28c
// body: available
// range: 0xf7a28c-0xf7a3b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f7a28c(void)

{
  bool bVar1;
  pthread_t pVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  undefined1 auStack_38 [8];
  
  if (DAT_0146b4e8 != 0) {
    pVar2 = pthread_self();
    FUN_00f7c49c(auStack_38,DAT_0146b4e0);
    plVar3 = (long *)(DAT_0146b4e8 + 0x10);
    plVar5 = (long *)*plVar3;
    if (plVar5 != (long *)0x0) {
      plVar7 = plVar3;
      do {
        if ((long)pVar2 <= plVar5[4]) {
          plVar7 = plVar5;
        }
        plVar5 = (long *)plVar5[plVar5[4] < (long)pVar2];
      } while (plVar5 != (long *)0x0);
      if ((plVar7 != plVar3) && (plVar7[4] <= (long)pVar2)) {
        plVar5 = (long *)plVar7[5];
        plVar3 = (long *)*plVar5;
        while (plVar5 + 1 != plVar3) {
                    /* try { // try from 00f7a328 to 00f7a32b has its CatchHandler @ 00f7a3bc */
          FUN_00f7a55c(plVar3[4]);
          plVar4 = (long *)plVar3[1];
          if ((long *)plVar3[1] == (long *)0x0) {
            plVar4 = plVar3 + 2;
            bVar1 = (long *)*(long *)*plVar4 != plVar3;
            plVar3 = (long *)*plVar4;
            if (bVar1) {
              do {
                lVar6 = *plVar4;
                plVar4 = (long *)(lVar6 + 0x10);
                plVar3 = (long *)*plVar4;
              } while (*(long *)*plVar4 != lVar6);
            }
          }
          else {
            do {
              plVar3 = plVar4;
              plVar4 = (long *)*plVar3;
            } while (plVar4 != (long *)0x0);
          }
        }
        FUN_00f7b590(plVar5,plVar5[1]);
        plVar5[1] = 0;
        plVar5[2] = 0;
        *plVar5 = (long)(plVar5 + 1);
                    /* try { // try from 00f7a38c to 00f7a39b has its CatchHandler @ 00f7a3b8 */
        FUN_00f7b090(DAT_0146b4e8,plVar7,0,0);
      }
    }
    FUN_00f7c4a8(auStack_38);
  }
  return;
}

