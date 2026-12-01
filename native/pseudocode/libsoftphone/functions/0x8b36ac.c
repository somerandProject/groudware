// rea decompile_all
// name: FUN_008b36ac
// address: 0x8b36ac
// body: available
// range: 0x8b36ac-0x8b38b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008b36ac(undefined8 *param_1,long param_2)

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
    uVar2 = (**(code **)(*plVar1 + 0x10))(plVar1,param_1);
    param_1[5] = uVar2;
    *(undefined8 *)(param_2 + 0x28) = 0;
  }
  param_1[7] = 0;
  param_1[6] = 0;
  *(undefined8 *)((long)param_1 + 0x4f) = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  plVar1 = *(long **)(param_2 + 0x58);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 008b3724 to 008b372b has its CatchHandler @ 008b391c */
    uVar2 = (**(code **)(*plVar1 + 0x10))(plVar1,param_1 + 6);
    param_1[0xb] = uVar2;
    *(undefined8 *)(param_2 + 0x58) = 0;
  }
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  *(undefined8 *)((long)param_1 + 0x7f) = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  plVar1 = *(long **)(param_2 + 0x88);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 008b375c to 008b3763 has its CatchHandler @ 008b3900 */
    uVar2 = (**(code **)(*plVar1 + 0x10))(plVar1,param_1 + 0xc);
    param_1[0x11] = uVar2;
    *(undefined8 *)(param_2 + 0x88) = 0;
  }
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  *(undefined8 *)((long)param_1 + 0xaf) = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  plVar1 = *(long **)(param_2 + 0xb8);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 008b3794 to 008b379b has its CatchHandler @ 008b38f0 */
    uVar2 = (**(code **)(*plVar1 + 0x10))(plVar1,param_1 + 0x12);
    param_1[0x17] = uVar2;
    *(undefined8 *)(param_2 + 0xb8) = 0;
  }
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  *(undefined8 *)((long)param_1 + 0xdf) = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  plVar1 = *(long **)(param_2 + 0xe8);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 008b37cc to 008b37d3 has its CatchHandler @ 008b38e0 */
    uVar2 = (**(code **)(*plVar1 + 0x10))(plVar1,param_1 + 0x18);
    param_1[0x1d] = uVar2;
    *(undefined8 *)(param_2 + 0xe8) = 0;
  }
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  *(undefined8 *)((long)param_1 + 0x10f) = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  plVar1 = *(long **)(param_2 + 0x118);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 008b3804 to 008b380b has its CatchHandler @ 008b38d0 */
    uVar2 = (**(code **)(*plVar1 + 0x10))(plVar1,param_1 + 0x1e);
    param_1[0x23] = uVar2;
    *(undefined8 *)(param_2 + 0x118) = 0;
  }
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  *(undefined8 *)((long)param_1 + 0x13f) = 0;
  *(undefined1 *)((long)param_1 + 0x147) = 1;
  if (*(char *)(param_2 + 0x147) == '\0') {
    *(undefined4 *)(param_1 + 0x25) = 0;
    *(undefined1 *)((long)param_1 + 300) = 0;
    param_1[0x24] = (undefined1 *)((long)param_1 + 300);
    FUN_0121c688(param_1 + 0x24,param_2 + 0x120);
    *(undefined4 *)(param_1 + 0x27) = 0;
    *(undefined1 *)((long)param_1 + 0x13c) = 0;
    param_1[0x26] = (undefined1 *)((long)param_1 + 0x13c);
    FUN_0121c688(param_1 + 0x26,param_2 + 0x130);
    *(undefined1 *)((long)param_1 + 0x147) = 0;
  }
  param_1[0x2e] = 0;
  *(undefined8 *)((long)param_1 + 0x167) = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  param_1[0x2c] = 0;
  param_1[0x2b] = 0;
  if (*(long **)(param_2 + 0x170) != (long *)0x0) {
                    /* try { // try from 008b3894 to 008b3897 has its CatchHandler @ 008b38b8 */
    uVar2 = (**(code **)(**(long **)(param_2 + 0x170) + 0x10))();
    param_1[0x2e] = uVar2;
    *(undefined8 *)(param_2 + 0x170) = 0;
  }
  return;
}

