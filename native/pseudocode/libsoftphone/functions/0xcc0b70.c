// rea decompile_all
// name: FUN_00cc0b70
// address: 0xcc0b70
// body: available
// range: 0xcc0b70-0xcc0c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cc0b70(undefined4 *param_1,undefined4 param_2,long *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  long local_38;
  
  lVar3 = *param_3;
  *param_1 = param_2;
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(lVar3 + 0x80);
  FUN_0121c350(param_1 + 4,lVar3,0,0x7fffffff);
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined4 **)(param_1 + 8) = param_1 + 0xb;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined4 **)(param_1 + 0xc) = param_1 + 0xf;
  *(undefined8 *)(param_1 + 0xe) = 0;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  *(undefined4 **)(param_1 + 0x14) = param_1 + 0x17;
  *(undefined8 *)(param_1 + 0x1e) = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)((long)param_1 + 0x6f) = 0;
                    /* try { // try from 00cc0c00 to 00cc0c03 has its CatchHandler @ 00cc0c98 */
  FUN_01236c64(param_1 + 0x20);
  lVar3 = *param_3;
  FUN_0121c688(param_1 + 8,lVar3 + 0x10);
  FUN_0121c688(param_1 + 0xc,lVar3 + 0x20);
  uVar1 = *(undefined4 *)(lVar3 + 0x38);
  uVar2 = param_1[0x12];
  uVar4 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(lVar3 + 0x30);
  param_1[0x12] = uVar1;
  *(undefined4 *)(lVar3 + 0x38) = uVar2;
  uVar1 = *(undefined4 *)(lVar3 + 0x3c);
  *(undefined8 *)(lVar3 + 0x30) = uVar4;
  uVar2 = param_1[0x13];
  local_38 = *param_3;
  *param_3 = 0;
  param_1[0x13] = uVar1;
  *(undefined4 *)(lVar3 + 0x3c) = uVar2;
                    /* try { // try from 00cc0c5c to 00cc0c67 has its CatchHandler @ 00cc0c88 */
  FUN_00cc0cc4(param_1,&local_38);
  FUN_00cc0ecc(&local_38);
  return;
}

