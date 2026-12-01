// rea decompile_all
// name: FUN_008937bc
// address: 0x8937bc
// body: available
// range: 0x8937bc-0x89397b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008937bc(undefined8 *param_1,long param_2)

{
  long *plVar1;
  undefined8 uVar2;
  
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[5] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  plVar1 = *(long **)(param_2 + 0x28);
  if (plVar1 != (long *)0x0) {
    uVar2 = (**(code **)(*plVar1 + 8))(plVar1,param_1);
    param_1[5] = uVar2;
  }
  param_1[7] = 0;
  param_1[6] = 0;
  *(undefined8 *)((long)param_1 + 0x4f) = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  plVar1 = *(long **)(param_2 + 0x58);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00893830 to 00893837 has its CatchHandler @ 008939e8 */
    uVar2 = (**(code **)(*plVar1 + 8))(plVar1,param_1 + 6);
    param_1[0xb] = uVar2;
  }
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  *(undefined8 *)((long)param_1 + 0x7f) = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  plVar1 = *(long **)(param_2 + 0x88);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00893864 to 0089386b has its CatchHandler @ 008939e0 */
    uVar2 = (**(code **)(*plVar1 + 8))(plVar1,param_1 + 0xc);
    param_1[0x11] = uVar2;
  }
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  *(undefined8 *)((long)param_1 + 0xaf) = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  plVar1 = *(long **)(param_2 + 0xb8);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00893898 to 0089389f has its CatchHandler @ 008939bc */
    uVar2 = (**(code **)(*plVar1 + 8))(plVar1,param_1 + 0x12);
    param_1[0x17] = uVar2;
  }
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  *(undefined8 *)((long)param_1 + 0xdf) = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  plVar1 = *(long **)(param_2 + 0xe8);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 008938cc to 008938d3 has its CatchHandler @ 008939ac */
    uVar2 = (**(code **)(*plVar1 + 8))(plVar1,param_1 + 0x18);
    param_1[0x1d] = uVar2;
  }
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  *(undefined8 *)((long)param_1 + 0x10f) = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  plVar1 = *(long **)(param_2 + 0x118);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00893900 to 00893907 has its CatchHandler @ 0089399c */
    uVar2 = (**(code **)(*plVar1 + 8))(plVar1,param_1 + 0x1e);
    param_1[0x23] = uVar2;
  }
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  *(undefined8 *)((long)param_1 + 0x13f) = 0;
  *(undefined1 *)((long)param_1 + 0x147) = 1;
  if (*(char *)(param_2 + 0x147) == '\0') {
                    /* try { // try from 00893930 to 0089393b has its CatchHandler @ 0089397c */
    FUN_008939f0(param_1 + 0x24,param_2 + 0x120);
  }
  param_1[0x2e] = 0;
  *(undefined8 *)((long)param_1 + 0x167) = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  param_1[0x2c] = 0;
  param_1[0x2b] = 0;
  if (*(long **)(param_2 + 0x170) != (long *)0x0) {
                    /* try { // try from 0089395c to 0089395f has its CatchHandler @ 00893984 */
    uVar2 = (**(code **)(**(long **)(param_2 + 0x170) + 8))();
    param_1[0x2e] = uVar2;
  }
  return;
}

