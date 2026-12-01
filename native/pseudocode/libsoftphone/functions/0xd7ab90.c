// rea decompile_all
// name: FUN_00d7ab90
// address: 0xd7ab90
// body: available
// range: 0xd7ab90-0xd7ac5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d7ab90(undefined8 *param_1,undefined8 param_2,undefined4 param_3,int param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  
  *(undefined4 *)(param_1 + 1) = param_3;
  *(int *)((long)param_1 + 0xc) = param_4;
  *param_1 = param_2;
  param_1[2] = param_5;
  param_1[3] = param_6;
  *(undefined4 *)(param_1 + 4) = 0;
  uVar2 = param_4 / 100;
  param_1[6] = 0;
  uVar1 = uVar2 * 4 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
  *(uint *)((long)param_1 + 0x24) = uVar2;
  *(uint *)(param_1 + 5) = uVar1;
  if (param_4 < 100) {
    if (param_4 + 99U < 199) goto LAB_00d7ac14;
    pvVar3 = (void *)0x0;
  }
  else {
                    /* try { // try from 00d7ac00 to 00d7ac03 has its CatchHandler @ 00d7ac60 */
    pvVar3 = operator_new__((ulong)(uVar1 << 1));
    param_1[6] = pvVar3;
  }
  memset(pvVar3,0,-(ulong)(uVar2 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar2 << 1);
LAB_00d7ac14:
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined2 *)((long)param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 9) = 0;
                    /* try { // try from 00d7ac28 to 00d7ac2b has its CatchHandler @ 00d7ac7c */
  FUN_01071a6c((long)param_1 + 0x4c);
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2b) = 0x400;
                    /* try { // try from 00d7ac38 to 00d7ac3f has its CatchHandler @ 00d7ac6c */
  pvVar3 = operator_new__(0x800);
  param_1[0x2f] = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  param_1[0x2c] = pvVar3;
  param_1[0x2d] = 0;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  return;
}

