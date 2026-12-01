// rea decompile_all
// name: FUN_00e616e8
// address: 0xe616e8
// body: available
// range: 0xe616e8-0xe61917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e616e8(undefined8 *param_1,long *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  undefined8 in_x7;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  void *pvVar7;
  long *local_c0;
  undefined4 local_b8;
  long local_b0 [2];
  undefined1 auStack_a0 [48];
  long *local_70;
  undefined4 local_68;
  void *local_48;
  
  *param_1 = &PTR_FUN_013e8d20;
  lVar4 = *param_2;
  param_1[1] = lVar4;
  if (lVar4 != 0) {
    *(int *)(lVar4 + 8) = *(int *)(lVar4 + 8) + 1;
  }
  uVar5 = *param_3;
  *param_3 = 0;
  uVar6 = *param_4;
  *param_4 = 0;
  *(undefined1 *)((long)param_1 + 0x2c) = 0;
  param_1[2] = uVar5;
  param_1[4] = (undefined1 *)((long)param_1 + 0x2c);
  param_1[3] = uVar6;
  *(undefined1 *)((long)param_1 + 0x3c) = 0;
  param_1[6] = (undefined1 *)((long)param_1 + 0x3c);
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1 + 7) = 0;
                    /* try { // try from 00e61774 to 00e6177b has its CatchHandler @ 00e61978 */
  FUN_0122c3b8(param_1 + 8);
  local_70 = (long *)&DAT_002b0821;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 1;
  *(undefined4 *)(param_1 + 0x15) = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x16] = 0;
  local_68 = 3;
                    /* try { // try from 00e617b8 to 00e617bf has its CatchHandler @ 00e61970 */
  local_b0[0] = FUN_0121b4a8(&local_70);
                    /* try { // try from 00e617c4 to 00e617cf has its CatchHandler @ 00e6193c */
  FUN_0122c578(auStack_a0,local_b0);
  if (*(int *)(local_b0[0] + -4) != 0) {
    pvVar7 = (void *)(local_b0[0] + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar2 == 1) {
      operator_delete__(pvVar7);
    }
  }
  uVar5 = param_1[2];
                    /* try { // try from 00e61800 to 00e6182b has its CatchHandler @ 00e61980 */
  FUN_00e11674(&local_c0,param_1[1]);
  local_68 = local_b8;
  local_70 = local_c0;
  local_c0 = (long *)0x0;
  local_b8 = 0;
  FUN_0121c414(local_b0,&local_70);
                    /* try { // try from 00e6182c to 00e6183b has its CatchHandler @ 00e6192c */
  FUN_00e35318(uVar5,auStack_a0,local_b0);
  FUN_0121c4d4(local_b0);
  uVar5 = param_1[1];
                    /* try { // try from 00e61848 to 00e61857 has its CatchHandler @ 00e61928 */
  FUN_00e61b00(&local_48,param_1,auStack_a0);
                    /* try { // try from 00e61858 to 00e6188f has its CatchHandler @ 00e61918 */
  FUN_00e619fc(&local_70,uVar5,&local_48,param_1,&LAB_00e6244c,0,&LAB_00e62460,0,in_x7,&LAB_00e62e00
               ,0);
  plVar1 = local_70;
  local_70 = (long *)0x0;
  plVar3 = (long *)param_1[0x16];
  param_1[0x16] = plVar1;
  if ((plVar3 != plVar1) && (plVar3 != (long *)0x0)) {
    (**(code **)(*plVar3 + 8))();
    if (local_70 != (long *)0x0) {
      (**(code **)(*local_70 + 8))();
    }
  }
  local_70 = (long *)0xffffffffffffffff;
  if (local_48 != (void *)0x0) {
    FUN_0122c6f4(local_48);
    operator_delete(local_48);
  }
  local_48 = (void *)0xffffffffffffffff;
  FUN_0122c6f4(auStack_a0);
  return;
}

