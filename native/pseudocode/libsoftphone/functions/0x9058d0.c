// rea decompile_all
// name: FUN_009058d0
// address: 0x9058d0
// body: available
// range: 0x9058d0-0x905ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009058d0(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined1 auStack_70 [16];
  
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined2 **)(param_1 + 4) = param_1 + 10;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined2 **)(param_1 + 0xc) = param_1 + 0x12;
  *(undefined1 *)(param_1 + 0x22) = 0;
  *(undefined2 **)(param_1 + 0x1c) = param_1 + 0x22;
  *(undefined1 *)(param_1 + 0x36) = 0;
  *(undefined2 **)(param_1 + 0x30) = param_1 + 0x36;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  *(undefined2 **)(param_1 + 0x14) = param_1 + 0x1a;
  *(undefined2 **)(param_1 + 0x28) = param_1 + 0x2e;
  uVar1 = param_2[0x14];
  *(undefined2 **)(param_1 + 0x38) = param_1 + 0x3e;
  uVar2 = *param_2;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  *(undefined2 **)(param_1 + 0x40) = param_1 + 0x46;
  *param_1 = uVar2;
  param_1[0x24] = uVar1;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
                    /* try { // try from 009059ac to 00905a03 has its CatchHandler @ 00905ad4 */
  FUN_0121cbc8(param_1 + 4,param_2 + 4,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0xc,param_2 + 0xc,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x28,param_2 + 0x18,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x30,param_2 + 0x20,0,0x7fffffff);
                    /* try { // try from 00905a04 to 00905a0f has its CatchHandler @ 00905ad0 */
  FUN_00903b44(auStack_70,param_2 + 4);
  FUN_0121cd54(param_1 + 0x14,auStack_70,0,0x7fffffff);
  FUN_0121c4d4(auStack_70);
                    /* try { // try from 00905a2c to 00905a37 has its CatchHandler @ 00905acc */
  FUN_00903b44(auStack_70,param_2 + 0xc);
  FUN_0121cd54(param_1 + 0x1c,auStack_70,0,0x7fffffff);
  FUN_0121c4d4(auStack_70);
                    /* try { // try from 00905a54 to 00905a5f has its CatchHandler @ 00905ac8 */
  FUN_00903bdc(auStack_70,param_2 + 0x18);
  FUN_0121cd54(param_1 + 0x38,auStack_70,0,0x7fffffff);
  FUN_0121c4d4(auStack_70);
                    /* try { // try from 00905a7c to 00905a87 has its CatchHandler @ 00905ac4 */
  FUN_00903bdc(auStack_70,param_2 + 0x20);
  FUN_0121cd54(param_1 + 0x40,auStack_70,0,0x7fffffff);
  FUN_0121c4d4(auStack_70);
  return;
}

