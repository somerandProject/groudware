// rea decompile_all
// name: FUN_00d68594
// address: 0xd68594
// body: available
// range: 0xd68594-0xd686a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d68594(undefined4 *param_1,undefined4 *param_2)

{
  long lVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  *param_1 = *param_2;
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
  FUN_00bb9e30(param_1 + 4,param_2 + 4);
                    /* try { // try from 00d685d8 to 00d685df has its CatchHandler @ 00d68708 */
  FUN_00bba218(param_1 + 8,param_2 + 8);
  uVar4 = *(undefined8 *)(param_2 + 0xe);
  uVar3 = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 0xe) = uVar4;
  *(undefined8 *)(param_1 + 0xc) = uVar3;
                    /* try { // try from 00d685f8 to 00d685fb has its CatchHandler @ 00d686f8 */
  FUN_00d68b7c(param_1 + 0x12,param_2 + 0x12);
  lVar1 = *(long *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(param_2 + 0x16);
  *(long *)(param_1 + 0x18) = lVar1;
  if (lVar1 != 0) {
    FUN_013a0a00(1,lVar1 + 8);
  }
  uVar2 = *(undefined1 *)(param_2 + 0x1a);
  param_1[0x1c] = param_2[0x1c];
  *(undefined1 *)(param_1 + 0x1a) = uVar2;
                    /* try { // try from 00d68630 to 00d68637 has its CatchHandler @ 00d686e4 */
  FUN_00d68f64(param_1 + 0x1e,param_2 + 0x1e);
                    /* try { // try from 00d68640 to 00d68647 has its CatchHandler @ 00d686d4 */
  FUN_00d6934c(param_1 + 0x22,param_2 + 0x22);
                    /* try { // try from 00d68650 to 00d68657 has its CatchHandler @ 00d686c4 */
  FUN_00d69734(param_1 + 0x26,param_2 + 0x26);
                    /* try { // try from 00d68660 to 00d68663 has its CatchHandler @ 00d686b4 */
  FUN_00d69b1c(param_1 + 0x2a,param_2 + 0x2a);
  uVar3 = *(undefined8 *)(param_2 + 0x2e);
  param_1[0x30] = param_2[0x30];
  *(undefined8 *)(param_1 + 0x2e) = uVar3;
  param_1[0x32] = param_2[0x32];
                    /* try { // try from 00d68684 to 00d68687 has its CatchHandler @ 00d686a4 */
  FUN_00d68b7c(param_1 + 0x34,param_2 + 0x34);
  *(undefined1 *)(param_1 + 0x38) = *(undefined1 *)(param_2 + 0x38);
  return;
}

