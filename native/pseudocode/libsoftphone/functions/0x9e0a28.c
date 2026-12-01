// rea decompile_all
// name: FUN_009e0a28
// address: 0x9e0a28
// body: available
// range: 0x9e0a28-0x9e0aeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009e0a28(undefined8 *param_1,undefined4 param_2,long *param_3)

{
  undefined4 uVar1;
  void *pvVar2;
  void *pvVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = &PTR_FUN_013d1af0;
  pvVar2 = operator_new(0xa0);
                    /* try { // try from 009e0a60 to 009e0a6f has its CatchHandler @ 009e0b44 */
  FUN_009e18c4(pvVar2,param_2,0xa0,0x20);
  param_1[2] = pvVar2;
                    /* try { // try from 009e0a74 to 009e0a7b has its CatchHandler @ 009e0b3c */
  pvVar3 = operator_new(0x20);
                    /* try { // try from 009e0a80 to 009e0a87 has its CatchHandler @ 009e0b2c */
  FUN_009e4734(pvVar3,pvVar2);
  param_1[3] = pvVar3;
                    /* try { // try from 009e0a90 to 009e0aab has its CatchHandler @ 009e0b58 */
  uVar1 = FUN_009e1a60(param_1[2]);
  *(undefined4 *)(param_1 + 4) = uVar1;
  uVar1 = FUN_009e1a60(param_1[2]);
  *(undefined4 *)((long)param_1 + 0x24) = uVar1;
  uVar4 = FUN_01072094();
  param_1[5] = uVar4;
                    /* try { // try from 009e0ab0 to 009e0ab3 has its CatchHandler @ 009e0b1c */
  uVar4 = FUN_01072094();
  plVar5 = (long *)*param_3;
  *param_3 = 0;
  lVar6 = *plVar5;
  param_1[6] = uVar4;
  param_1[7] = plVar5;
  plVar5[3] = param_1[3];
                    /* try { // try from 009e0ad4 to 009e0adb has its CatchHandler @ 009e0aec */
  (**(code **)(lVar6 + 0x18))(plVar5);
  return;
}

