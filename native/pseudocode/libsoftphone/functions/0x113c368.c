// rea decompile_all
// name: FUN_0113c368
// address: 0x113c368
// body: available
// range: 0x113c368-0x113c4a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0113c368(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  FUN_0113b554(param_1,param_4,param_5);
  *param_1 = &PTR_FUN_013f4ff8;
                    /* try { // try from 0113c3ac to 0113c3b7 has its CatchHandler @ 0113c550 */
  FUN_010a5424(param_1 + 0x2e,param_2);
  param_1[0x38] = param_3;
                    /* try { // try from 0113c3c4 to 0113c3d3 has its CatchHandler @ 0113c534 */
  FUN_0121c350(param_1 + 0x39,param_4 + 0x58,0,0x7fffffff);
  uVar4 = *(undefined8 *)(param_4 + 0x70);
  uVar3 = *(undefined8 *)(param_4 + 0x68);
  *(undefined8 *)((long)param_1 + 0x1e6) = *(undefined8 *)(param_4 + 0x76);
  param_1[0x3c] = uVar4;
  param_1[0x3b] = uVar3;
                    /* try { // try from 0113c3f4 to 0113c3ff has its CatchHandler @ 0113c524 */
  FUN_0121c350(param_1 + 0x3e,param_4 + 0x80,0,0x7fffffff);
  lVar1 = *(long *)(param_4 + 0x98);
  param_1[0x40] = *(undefined8 *)(param_4 + 0x90);
  param_1[0x41] = lVar1;
  if (lVar1 != 0) {
    FUN_013a0a00(1,lVar1 + 8);
  }
  *(undefined4 *)(param_1 + 0x42) = *(undefined4 *)(param_4 + 0xa0);
  param_1[0x44] = 0;
  param_1[0x43] = 0;
  param_1[0x46] = 0;
  param_1[0x45] = 0;
  param_1[0x48] = 0;
  param_1[0x47] = 0;
  param_1[0x4a] = 0;
  param_1[0x49] = 0;
                    /* try { // try from 0113c438 to 0113c43f has its CatchHandler @ 0113c4ec */
  FUN_00d2d528(param_1 + 0x4b);
  param_1[0x53] = 0;
  param_1[0x4d] = 0;
  param_1[0x4c] = 0;
  param_1[0x4f] = 0;
  param_1[0x4e] = 0;
  param_1[0x51] = 0;
  param_1[0x50] = 0;
  *(undefined8 *)((long)param_1 + 0x28f) = 0;
                    /* try { // try from 0113c45c to 0113c463 has its CatchHandler @ 0113c4b8 */
  puVar2 = (undefined8 *)FUN_010a5528(param_1 + 0x2e);
  lVar1 = puVar2[1];
  param_1[0x54] = *puVar2;
  param_1[0x55] = lVar1;
  if (lVar1 != 0) {
    FUN_013a0a00(1,lVar1 + 8);
  }
                    /* try { // try from 0113c484 to 0113c48b has its CatchHandler @ 0113c4a4 */
  FUN_0113c558(param_1);
  return;
}

