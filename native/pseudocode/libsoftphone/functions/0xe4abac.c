// rea decompile_all
// name: FUN_00e4abac
// address: 0xe4abac
// body: available
// range: 0xe4abac-0xe4b003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e4abac(long *param_1,long *param_2,long *param_3,long param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  long *plVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  char *local_70;
  undefined4 local_68;
  
  lVar6 = *param_2;
  *param_1 = lVar6;
  if (lVar6 != 0) {
    *(int *)(lVar6 + 8) = *(int *)(lVar6 + 8) + 1;
  }
  uVar3 = *(uint *)(lVar6 + 0x914);
  iVar1 = (*(int *)(lVar6 + 0x910) - uVar3) + 0x80;
  iVar8 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar2 = iVar1;
  }
  uVar7 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar6 + 0x910) + 1, *(int *)(lVar6 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar7 = uVar3 - 0x80;
    *(undefined4 *)(lVar6 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar7) {
      uVar3 = uVar7;
    }
    iVar8 = uVar7 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar6 + (long)iVar8 * 8 + 0x918) = "correlationId";
  *(uint *)(lVar6 + 0x914) = uVar7 + 1;
                    /* try { // try from 00e4ac78 to 00e4ac87 has its CatchHandler @ 00e4b134 */
  FUN_0121c350(param_1 + 1,lVar6 + 0x10,0,0x7fffffff);
  local_68 = 0xf;
  local_70 = "SipSubscription";
                    /* try { // try from 00e4ac9c to 00e4acab has its CatchHandler @ 00e4b128 */
  FUN_0107199c(param_1 + 1,&local_70,param_1);
  lVar6 = *param_1;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 3) = 1;
  param_1[4] = 0;
  uVar3 = *(uint *)(lVar6 + 0x914);
  iVar1 = (*(int *)(lVar6 + 0x910) - uVar3) + 0x80;
  iVar8 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar2 = iVar1;
  }
  uVar7 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar6 + 0x910) + 1, *(int *)(lVar6 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar7 = uVar3 - 0x80;
    *(undefined4 *)(lVar6 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar7) {
      uVar3 = uVar7;
    }
    iVar8 = uVar7 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar6 + (long)iVar8 * 8 + 0x918) = "dispatcher";
  *(uint *)(lVar6 + 0x914) = uVar7 + 1;
                    /* try { // try from 00e4ad50 to 00e4ad5b has its CatchHandler @ 00e4b120 */
  plVar5 = (long *)(**(code **)(**(long **)(lVar6 + 0x730) + 0x10))();
  param_1[6] = *plVar5;
  lVar6 = plVar5[1];
  param_1[7] = lVar6;
  if (lVar6 != 0) {
    FUN_013a0a00(1,lVar6 + 8);
  }
  param_1[8] = 0;
  lVar6 = *param_3;
  *param_3 = 0;
  param_1[9] = lVar6;
  param_1[0xc] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  *(undefined1 *)((long)param_1 + 0x74) = 0;
  param_1[0xd] = (long)param_1 + 0x74;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[10] = 0;
  *(undefined1 *)((long)param_1 + 0xa4) = 0;
  param_1[0x13] = (long)param_1 + 0xa4;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0xb] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x11] = (long)param_1 + 0x94;
  *(undefined4 *)(param_1 + 0x14) = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x17] = (long)param_1 + 0xc4;
                    /* try { // try from 00e4adf8 to 00e4adff has its CatchHandler @ 00e4b118 */
  uVar4 = FUN_00e204f8(*param_1,300);
  *(undefined1 *)((long)param_1 + 0xdc) = 0;
  param_1[0x1a] = (long)param_1 + 0xdc;
  *(undefined4 *)(param_1 + 0x19) = uVar4;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  *(undefined4 *)(param_1 + 0x1d) = 0;
  *(undefined1 *)((long)param_1 + 0xec) = 0;
  param_1[0x1c] = (long)param_1 + 0xec;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  *(undefined8 *)((long)param_1 + 0x10f) = 0;
  param_1[0x29] = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  *(undefined8 *)((long)param_1 + 0x13f) = 0;
  *(undefined8 *)((long)param_1 + 0x137) = 0;
  plVar5 = *(long **)(param_4 + 0x28);
  if (plVar5 != (long *)0x0) {
                    /* try { // try from 00e4ae60 to 00e4ae67 has its CatchHandler @ 00e4b004 */
    lVar6 = (**(code **)(*plVar5 + 8))(plVar5,param_1 + 0x24);
    param_1[0x29] = lVar6;
  }
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
                    /* try { // try from 00e4ae74 to 00e4ae7f has its CatchHandler @ 00e4b03c */
  FUN_00e33a70(param_1 + 0x2c,param_1);
  lVar6 = *param_1;
  uVar3 = *(uint *)(lVar6 + 0x914);
  iVar1 = (*(int *)(lVar6 + 0x910) - uVar3) + 0x80;
  iVar8 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar2 = iVar1;
  }
  uVar7 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar6 + 0x910) + 1, *(int *)(lVar6 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar7 = uVar3 - 0x80;
    *(undefined4 *)(lVar6 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar7) {
      uVar3 = uVar7;
    }
    iVar8 = uVar7 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar6 + (long)iVar8 * 8 + 0x918) = "dispatcher";
  *(uint *)(lVar6 + 0x914) = uVar7 + 1;
                    /* try { // try from 00e4af08 to 00e4af0b has its CatchHandler @ 00e4b02c */
  plVar5 = (long *)(**(code **)(**(long **)(lVar6 + 0x730) + 0x10))();
  param_1[0x49] = *plVar5;
  lVar6 = plVar5[1];
  param_1[0x4a] = lVar6;
  if (lVar6 != 0) {
    FUN_013a0a00(1,lVar6 + 8);
  }
  lVar6 = *param_1;
  uVar3 = *(uint *)(lVar6 + 0x914);
  iVar1 = (*(int *)(lVar6 + 0x910) - uVar3) + 0x80;
  iVar8 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar2 = iVar1;
  }
  uVar7 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar6 + 0x910) + 1, *(int *)(lVar6 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar7 = uVar3 - 0x80;
    *(undefined4 *)(lVar6 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar7) {
      uVar3 = uVar7;
    }
    iVar8 = uVar7 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar6 + (long)iVar8 * 8 + 0x918) = "dispatcher";
  *(uint *)(lVar6 + 0x914) = uVar7 + 1;
                    /* try { // try from 00e4afb4 to 00e4afb7 has its CatchHandler @ 00e4b01c */
  plVar5 = (long *)(**(code **)(**(long **)(lVar6 + 0x730) + 0x10))();
  param_1[0x4b] = *plVar5;
  lVar6 = plVar5[1];
  param_1[0x4c] = lVar6;
  if (lVar6 != 0) {
    FUN_013a0a00(1,lVar6 + 8);
  }
                    /* try { // try from 00e4afdc to 00e4afe3 has its CatchHandler @ 00e4b00c */
  FUN_00e4a69c(param_1);
  return;
}

