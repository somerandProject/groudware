// rea decompile_all
// name: FUN_00e5c730
// address: 0xe5c730
// body: available
// range: 0xe5c730-0xe5c937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e5c730(long *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  undefined8 in_x7;
  long lVar4;
  void *pvVar5;
  long *local_b0;
  undefined4 local_a8;
  long local_a0 [2];
  undefined1 auStack_90 [48];
  long *local_60;
  undefined4 local_58;
  void *local_38;
  
  lVar4 = *param_2;
  *param_1 = lVar4;
  if (lVar4 != 0) {
    *(int *)(lVar4 + 8) = *(int *)(lVar4 + 8) + 1;
  }
  lVar4 = *param_3;
  *param_3 = 0;
  *(undefined1 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = lVar4;
  param_1[2] = (long)param_1 + 0x1c;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined1 *)((long)param_1 + 0x2c) = 0;
  param_1[4] = (long)param_1 + 0x2c;
  *(undefined4 *)(param_1 + 5) = 0;
                    /* try { // try from 00e5c798 to 00e5c79f has its CatchHandler @ 00e5c998 */
  FUN_0122c3b8(param_1 + 6);
  local_60 = (long *)&DAT_002b0821;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 1;
  *(undefined4 *)(param_1 + 0x13) = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x14] = 0;
  local_58 = 3;
                    /* try { // try from 00e5c7dc to 00e5c7e3 has its CatchHandler @ 00e5c990 */
  local_a0[0] = FUN_0121b4a8(&local_60);
                    /* try { // try from 00e5c7e8 to 00e5c7f3 has its CatchHandler @ 00e5c95c */
  FUN_0122c578(auStack_90,local_a0);
  if (*(int *)(local_a0[0] + -4) != 0) {
    pvVar5 = (void *)(local_a0[0] + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar2 == 1) {
      operator_delete__(pvVar5);
    }
  }
  lVar4 = param_1[1];
                    /* try { // try from 00e5c824 to 00e5c84f has its CatchHandler @ 00e5c9a0 */
  FUN_00e11674(&local_b0,*param_1);
  local_58 = local_a8;
  local_60 = local_b0;
  local_b0 = (long *)0x0;
  local_a8 = 0;
  FUN_0121c414(local_a0,&local_60);
                    /* try { // try from 00e5c850 to 00e5c85f has its CatchHandler @ 00e5c94c */
  FUN_00e35318(lVar4,auStack_90,local_a0);
  FUN_0121c4d4(local_a0);
  lVar4 = *param_1;
                    /* try { // try from 00e5c86c to 00e5c87b has its CatchHandler @ 00e5c948 */
  FUN_00e5cb18(&local_38,param_1,auStack_90);
                    /* try { // try from 00e5c87c to 00e5c8b3 has its CatchHandler @ 00e5c938 */
  FUN_00e5ca14(&local_60,lVar4,&local_38,param_1,&LAB_00e5d158,0,&LAB_00e5d16c,0,in_x7,&LAB_00e5da64
               ,0);
  plVar1 = local_60;
  local_60 = (long *)0x0;
  plVar3 = (long *)param_1[0x14];
  param_1[0x14] = (long)plVar1;
  if ((plVar3 != plVar1) && (plVar3 != (long *)0x0)) {
    (**(code **)(*plVar3 + 8))();
    if (local_60 != (long *)0x0) {
      (**(code **)(*local_60 + 8))();
    }
  }
  local_60 = (long *)0xffffffffffffffff;
  if (local_38 != (void *)0x0) {
    FUN_0122c6f4(local_38);
    operator_delete(local_38);
  }
  local_38 = (void *)0xffffffffffffffff;
  FUN_0122c6f4(auStack_90);
  return;
}

