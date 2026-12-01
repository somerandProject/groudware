// rea decompile_all
// name: FUN_010eb5d8
// address: 0x10eb5d8
// body: available
// range: 0x10eb5d8-0x10eb7ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010eb5d8(undefined8 *param_1,undefined8 *param_2,long param_3,undefined8 param_4)

{
  undefined1 uVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  
  *param_1 = *(undefined8 *)(param_3 + 0x188);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 400);
  FUN_0121c350(param_1 + 2,param_3 + 0x198,0,0x7fffffff);
                    /* try { // try from 010eb638 to 010eb647 has its CatchHandler @ 010eb8a8 */
  FUN_0121c350(param_1 + 4,param_3 + 0x1a8,0,0x7fffffff);
  uVar1 = *(undefined1 *)(param_3 + 0x1b8);
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  *(undefined8 *)((long)param_1 + 0x57) = 0;
  param_1[0xc] = 0;
  plVar2 = *(long **)(param_3 + 0x148);
  *(undefined1 *)(param_1 + 6) = uVar1;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 010eb678 to 010eb67f has its CatchHandler @ 010eb800 */
    uVar3 = (**(code **)(*plVar2 + 8))(plVar2,param_1 + 7);
    param_1[0xc] = uVar3;
  }
                    /* try { // try from 010eb688 to 010eb69b has its CatchHandler @ 010eb890 */
  FUN_010e4880(param_1 + 0xd,param_2,param_3,param_4);
  param_1[0x91] = 0;
  param_1[0x8e] = 0;
  param_1[0x8d] = 0;
  param_1[0x90] = 0;
  param_1[0x8f] = 0;
  *(undefined1 *)((long)param_1 + 0x48c) = 0;
  param_1[0x90] = (undefined1 *)((long)param_1 + 0x48c);
  *(undefined1 *)((long)param_1 + 0x4ac) = 0;
  param_1[0x94] = (undefined1 *)((long)param_1 + 0x4ac);
  *(undefined1 *)((long)param_1 + 0x4bc) = 0;
  param_1[0x96] = (undefined1 *)((long)param_1 + 0x4bc);
  *(undefined1 *)((long)param_1 + 0x4cc) = 0;
  param_1[0x98] = (undefined1 *)((long)param_1 + 0x4cc);
  *(undefined1 *)((long)param_1 + 0x4dc) = 0;
  param_1[0x9a] = (undefined1 *)((long)param_1 + 0x4dc);
  *(undefined1 *)((long)param_1 + 0x4ec) = 0;
  param_1[0x9c] = (undefined1 *)((long)param_1 + 0x4ec);
  *(undefined1 *)((long)param_1 + 0x49c) = 0;
  *(undefined1 *)((long)param_1 + 0x4fc) = 0;
  *(undefined1 *)((long)param_1 + 0x50c) = 0;
  *(undefined8 *)((long)param_1 + 0x544) = 0;
  *(undefined8 *)((long)param_1 + 0x53c) = 0;
  param_1[0xa7] = 0;
  param_1[0xa6] = 0;
  param_1[0xa5] = 0;
  param_1[0xa4] = 0;
  param_1[0xa3] = 0;
  param_1[0xa2] = 0;
  param_1[0xab] = 0;
  param_1[0xaa] = 0;
  param_1[0xad] = 0;
  param_1[0xac] = 0;
  param_1[0xaf] = 0;
  param_1[0xae] = 0;
  param_1[0xb0] = 0;
  param_1[0x9e] = (undefined1 *)((long)param_1 + 0x4fc);
  uVar3 = *param_2;
  param_1[0xa0] = (undefined1 *)((long)param_1 + 0x50c);
  lVar4 = param_2[1];
  param_1[0x92] = (undefined1 *)((long)param_1 + 0x49c);
  *(undefined4 *)(param_1 + 0x93) = 0;
  *(undefined4 *)(param_1 + 0x95) = 0;
  *(undefined4 *)(param_1 + 0x97) = 0;
  *(undefined4 *)(param_1 + 0x99) = 0;
  *(undefined4 *)(param_1 + 0x9b) = 0;
  *(undefined4 *)(param_1 + 0x9d) = 0;
  *(undefined4 *)(param_1 + 0x9f) = 0;
  *(undefined4 *)(param_1 + 0xa1) = 0;
  param_1[0xb1] = uVar3;
  param_1[0xb2] = lVar4;
  if (lVar4 != 0) {
    FUN_013a0a00(1,lVar4 + 8);
  }
  param_1[0xb6] = 0;
  param_1[0xb5] = 0;
  param_1[0xb4] = 0;
  param_1[0xb3] = 0;
  param_1[0xb7] = param_1 + 1;
                    /* try { // try from 010eb7a4 to 010eb7b7 has its CatchHandler @ 010eb818 */
  FUN_0121c350(param_1 + 0xb8,param_1 + 2,0,0x7fffffff);
                    /* try { // try from 010eb7c4 to 010eb7cf has its CatchHandler @ 010eb808 */
  FUN_0121c350(param_1 + 0xba,param_1[0xb7] + 0x18,0,0x7fffffff);
  param_1[0xc0] = 0;
  param_1[0xbf] = 0;
  param_1[0xbe] = 0;
  param_1[0xbd] = 0;
  param_1[0xbc] = 0;
  return;
}

