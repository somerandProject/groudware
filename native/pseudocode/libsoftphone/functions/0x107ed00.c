// rea decompile_all
// name: FUN_0107ed00
// address: 0x107ed00
// body: available
// range: 0x107ed00-0x107ede3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0107ed00(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 local_50;
  undefined4 local_48;
  
  if (*param_1 == 0) {
                    /* try { // try from 0107ed84 to 0107ed8b has its CatchHandler @ 0107ee04 */
    puVar1 = operator_new(0x30);
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[4] = 0;
    puVar1[5] = 0;
    *puVar1 = 1;
    local_50 = *param_4;
    puVar1[3] = (long)puVar1 + 0x24;
    local_48 = *(undefined4 *)(param_4 + 1);
                    /* try { // try from 0107edbc to 0107edc7 has its CatchHandler @ 0107ede4 */
    FUN_0121cc9c(puVar1 + 3,&local_50);
    *param_1 = (long)puVar1;
  }
  else {
    lVar3 = *param_1 + 8;
    do {
      lVar2 = lVar3;
      lVar3 = *(long *)(lVar2 + 0x20);
    } while (lVar3 != 0);
                    /* try { // try from 0107ed3c to 0107ed43 has its CatchHandler @ 0107ee24 */
    puVar1 = operator_new(0x28);
    local_50 = *param_4;
    *puVar1 = param_2;
    puVar1[1] = param_3;
    puVar1[2] = (long)puVar1 + 0x1c;
    local_48 = *(undefined4 *)(param_4 + 1);
    puVar1[3] = 0;
    puVar1[4] = 0;
                    /* try { // try from 0107ed6c to 0107ed77 has its CatchHandler @ 0107ee08 */
    FUN_0121cc9c(puVar1 + 2,&local_50);
    *(undefined8 **)(lVar2 + 0x20) = puVar1;
  }
  return;
}

