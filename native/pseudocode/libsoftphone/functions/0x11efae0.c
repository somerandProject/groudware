// rea decompile_all
// name: FUN_011efae0
// address: 0x11efae0
// body: available
// range: 0x11efae0-0x11efbb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11efb9c to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011efae0(uint *param_1,uint param_2)

{
  uint uVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong uVar4;
  long lVar5;
  
  uVar1 = param_2 & ((int)param_2 >> 0x1f ^ 0xffffffffU);
  *param_1 = uVar1;
  param_1 = param_1 + 2;
  param_1[0] = 0;
  param_1[1] = 0;
  if (0 < (int)param_2) {
                    /* try { // try from 011efb18 to 011efb1b has its CatchHandler @ 011efbb4 */
    puVar2 = operator_new__((ulong)uVar1 * 0x250 | 8);
    lVar5 = 0;
    *puVar2 = (ulong)uVar1;
    do {
                    /* try { // try from 011efb3c to 011efb3f has its CatchHandler @ 011efbbc */
      FUN_011f6c44((long)puVar2 + lVar5 + 8);
      lVar5 = lVar5 + 0x250;
    } while ((ulong)uVar1 * 0x250 != lVar5);
    puVar3 = *(ulong **)param_1;
    *(ulong **)param_1 = puVar2 + 1;
    if ((puVar3 != puVar2 + 1) && (puVar3 != (ulong *)0x0)) {
      uVar4 = puVar3[-1];
      if (uVar4 != 0) {
        lVar5 = uVar4 * 0x250;
        do {
          FUN_011f6dc0((long)puVar3 + lVar5 + -0x250);
          lVar5 = lVar5 + -0x250;
        } while (lVar5 != 0);
      }
      operator_delete__(puVar3 + -1);
      return;
    }
  }
  return;
}

