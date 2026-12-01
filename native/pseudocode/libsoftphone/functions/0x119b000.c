// rea decompile_all
// name: FUN_0119b000
// address: 0x119b000
// body: available
// range: 0x119b000-0x119b08b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0119b000(undefined8 *param_1,short *param_2)

{
  uint uVar1;
  long lVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  
  lVar2 = 0;
  ppuVar3 = &PTR_s_TLS_NULL_WITH_NULL_NULL_013f5ee8;
  puVar4 = &DAT_002bc31a;
  do {
    if (*(short *)(ppuVar3 + -1) == *param_2) {
      if ((int)lVar2 < 0x21) {
        puVar4 = (undefined4 *)*ppuVar3;
                    /* try { // try from 0119b058 to 0119b063 has its CatchHandler @ 0119b08c */
        uVar1 = __strlen_chk(puVar4,0xffffffffffffffff);
        uVar1 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
      }
      else {
        uVar1 = 0;
        puVar4 = &DAT_002bc31a;
      }
      goto LAB_0119b078;
    }
    lVar2 = lVar2 + 1;
    ppuVar3 = ppuVar3 + 4;
  } while (lVar2 != 0x21);
  uVar1 = 0;
LAB_0119b078:
  *param_1 = puVar4;
  *(uint *)(param_1 + 1) = uVar1;
  return;
}

