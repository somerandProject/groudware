// rea decompile_all
// name: FUN_00e7c358
// address: 0xe7c358
// body: available
// range: 0xe7c358-0xe7c65f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e7c358(long *param_1,undefined8 *param_2,undefined8 *param_3,long *param_4,
                 undefined8 param_5,long *param_6)

{
  int iVar1;
  ulong uVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  undefined8 local_78;
  char *local_70;
  undefined4 local_68;
  
  piVar3 = (int *)*param_2;
  *param_1 = (long)piVar3;
  if (piVar3 != (int *)0x0) {
    *piVar3 = *piVar3 + 1;
  }
                    /* try { // try from 00e7c3ac to 00e7c3bb has its CatchHandler @ 00e7c684 */
  FUN_0121c350(param_1 + 1,piVar3 + 4,0,0x7fffffff);
  local_68 = 0x17;
  local_70 = "SiphoneSipBinaryMessage";
                    /* try { // try from 00e7c3d0 to 00e7c3df has its CatchHandler @ 00e7c67c */
  FUN_0107199c(param_1 + 1,&local_70,param_1);
  local_78 = *param_3;
  *param_3 = 0;
                    /* try { // try from 00e7c3f0 to 00e7c3fb has its CatchHandler @ 00e7c66c */
  FUN_00aa94ac(param_1 + 3,&local_78);
  FUN_0092a3d0(&local_78);
  lVar4 = *param_4;
  *param_4 = 0;
  param_1[0x12] = lVar4;
  param_1[0x11] = 0;
                    /* try { // try from 00e7c420 to 00e7c42b has its CatchHandler @ 00e7c664 */
  FUN_00e7baac(param_1 + 0x13,param_5);
  lVar4 = *param_6;
  *param_6 = 0;
  param_1[0x27] = lVar4;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  param_1[0x2c] = 0;
  param_1[0x2b] = 0;
  param_1[0x34] = 0;
  param_1[0x33] = 0;
  param_1[0x36] = 0;
  param_1[0x35] = 0;
  param_1[0x32] = 0;
  param_1[0x31] = 0;
  param_1[0x3a] = 0;
  param_1[0x39] = 0;
  param_1[0x3c] = 0;
  param_1[0x3b] = 0;
  param_1[0x38] = 0;
  param_1[0x37] = 0;
  param_1[0x40] = 0;
  param_1[0x3f] = 0;
  param_1[0x42] = 0;
  param_1[0x41] = 0;
  param_1[0x3e] = 0;
  param_1[0x3d] = 0;
  param_1[0x46] = 0;
  param_1[0x45] = 0;
  param_1[0x48] = 0;
  param_1[0x47] = 0;
  param_1[0x44] = 0;
  param_1[0x43] = 0;
  param_1[0x4d] = 0;
  param_1[0x4c] = 0;
  param_1[0x4f] = 0;
  param_1[0x4e] = 0;
  param_1[0x28] = (long)param_1 + 0x14c;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  param_1[0x4a] = 0;
  param_1[0x49] = 0;
  param_1[0x4b] = 0;
  param_1[0x2a] = (long)param_1 + 0x15c;
  param_1[0x2b] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  param_1[0x2c] = (long)param_1 + 0x16c;
  param_1[0x30] = (long)param_1 + 0x18c;
  param_1[0x2e] = (long)param_1 + 0x17c;
  param_1[0x32] = (long)param_1 + 0x19c;
  param_1[0x36] = (long)param_1 + 0x1bc;
  param_1[0x34] = (long)param_1 + 0x1ac;
  param_1[0x3d] = (long)param_1 + 500;
  param_1[0x3e] = 0;
  param_1[0x3b] = (long)param_1 + 0x1e4;
  param_1[0x3c] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  *(undefined1 *)(param_1 + 0x41) = 0;
  param_1[0x42] = (long)param_1 + 0x21c;
  param_1[0x44] = (long)param_1 + 0x22c;
  param_1[0x47] = 0;
  param_1[0x46] = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4b) = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  lVar4 = *(long *)(*param_1 + 8);
                    /* try { // try from 00e7c558 to 00e7c57b has its CatchHandler @ 00e7c700 */
  FUN_01202668(&local_70,0);
  lVar4 = FUN_01181944(lVar4 + 0x70,&local_70);
  iVar1 = FUN_012025c0(lVar4 + 4,0xfffe);
  *(int *)(param_1 + 0x50) = iVar1 + 1;
  param_1[0x52] = 0;
  param_1[0x51] = 0;
  param_1[0x54] = 0;
  param_1[0x53] = 0;
  param_1[0x5a] = -1;
  *(undefined1 *)((long)param_1 + 0x284) = 0;
  *(undefined4 *)(param_1 + 0x55) = 1;
  param_1[0x60] = 0;
  param_1[0x5f] = 0;
  param_1[0x5c] = 0;
  param_1[0x5b] = 0;
  param_1[0x5e] = 0;
  param_1[0x5d] = 0;
  param_1[0x57] = 0;
  param_1[0x56] = 0;
  param_1[0x59] = 0;
  param_1[0x58] = 0;
  param_1[0x62] = 0;
  param_1[0x61] = 0;
  param_1[100] = 0;
  param_1[99] = 0;
                    /* try { // try from 00e7c5d8 to 00e7c60f has its CatchHandler @ 00e7c68c */
  FUN_00e7bc04(param_1);
  lVar5 = *(long *)(param_1[0x12] + 200);
  lVar4 = 0;
  if (lVar5 != 0) {
    lVar4 = lVar5 + 0x30;
  }
  uVar2 = FUN_00e7c760(param_1 + 0x56,**(undefined8 **)(lVar4 + 0x130));
  if ((uVar2 & 1) == 0) {
    *(undefined4 *)((long)param_1 + 0x28c) = 5;
    if ((int)param_1[0x51] != 4) {
      *(undefined4 *)(param_1 + 0x51) = 4;
                    /* try { // try from 00e7c630 to 00e7c63f has its CatchHandler @ 00e7c660 */
      FUN_00e7d210(param_1);
      FUN_0109f05c(param_1 + 0x52);
    }
  }
  else {
    FUN_00e7c264(param_1);
  }
  return;
}

