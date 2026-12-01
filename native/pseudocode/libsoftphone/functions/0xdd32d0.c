// rea decompile_all
// name: FUN_00dd32d0
// address: 0xdd32d0
// body: available
// range: 0xdd32d0-0xdd36df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dd32d0(long *param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  uint uVar8;
  int iVar9;
  long *plVar10;
  long lVar11;
  void *local_e8;
  char *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined *local_90;
  undefined4 local_88;
  long *local_80 [2];
  undefined1 auStack_70 [48];
  undefined *local_40;
  undefined4 local_38;
  undefined *local_18;
  
  uVar3 = *(uint *)((long)param_1 + 0x6bc);
  iVar5 = ((int)param_1[0xd7] - uVar3) + 0x80;
  iVar9 = (int)uVar3 % 0x80;
  iVar1 = 0x80 - iVar9;
  if (iVar5 <= 0x80 - iVar9) {
    iVar1 = iVar5;
  }
  uVar8 = uVar3;
  if ((iVar1 == 0) &&
     (iVar5 = (int)param_1[0xd7] + 1, *(int *)(param_1 + 0xd7) = iVar5, iVar5 == 0x80)) {
    uVar8 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0xd7) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar8) {
      uVar3 = uVar8;
    }
    iVar9 = uVar8 - (uVar3 & 0xffffff80);
  }
  param_1[(long)iVar9 + 0xd8] = (long)"createDialog";
  *(uint *)((long)param_1 + 0x6bc) = uVar8 + 1;
  local_38 = 3;
  local_40 = &DAT_002b0821;
  local_80[0] = (long *)FUN_0121b4a8(&local_40);
                    /* try { // try from 00dd3388 to 00dd3393 has its CatchHandler @ 00dd3744 */
  FUN_0122c578(auStack_70,local_80);
  if (*(int *)((long)local_80[0] + -4) != 0) {
    plVar10 = local_80[0] + -1;
    iVar5 = FUN_013a0a00(0xffffffff,plVar10);
    if (iVar5 == 1) {
      operator_delete__(plVar10);
    }
  }
  lVar11 = param_1[0x36];
                    /* try { // try from 00dd33c8 to 00dd33f3 has its CatchHandler @ 00dd377c */
  FUN_00e11674(&local_90,*param_1);
  local_38 = local_88;
  local_40 = local_90;
  local_90 = (undefined *)0x0;
  local_88 = 0;
  FUN_0121c414(local_80,&local_40);
                    /* try { // try from 00dd33f4 to 00dd3403 has its CatchHandler @ 00dd3734 */
  FUN_00e35318(lVar11,auStack_70,local_80);
  FUN_0121c4d4(local_80);
                    /* try { // try from 00dd340c to 00dd341b has its CatchHandler @ 00dd3730 */
  FUN_00ddd140(&local_40,param_1,auStack_70);
  lVar11 = *param_1;
  uVar3 = *(uint *)(lVar11 + 0x914);
  iVar5 = (*(int *)(lVar11 + 0x910) - uVar3) + 0x80;
  iVar9 = (int)uVar3 % 0x80;
  iVar1 = 0x80 - iVar9;
  if (iVar5 <= 0x80 - iVar9) {
    iVar1 = iVar5;
  }
  uVar8 = uVar3;
  if ((iVar1 == 0) &&
     (iVar5 = *(int *)(lVar11 + 0x910) + 1, *(int *)(lVar11 + 0x910) = iVar5, iVar5 == 0x80)) {
    uVar8 = uVar3 - 0x80;
    *(undefined4 *)(lVar11 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar8) {
      uVar3 = uVar8;
    }
    iVar9 = uVar8 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar11 + (long)iVar9 * 8 + 0x918) = "settings";
  *(uint *)(lVar11 + 0x914) = uVar8 + 1;
  if (*(char *)(lVar11 + 0x264) != '\0') {
    local_98 = 7;
    local_a0 = "Headers";
                    /* try { // try from 00dd34c4 to 00dd34cb has its CatchHandler @ 00dd3700 */
    lVar11 = FUN_0081a9b4(local_40 + 0x10,&local_a0);
    local_b0 = "Allow-List";
    local_a8 = 10;
                    /* try { // try from 00dd34e4 to 00dd34ef has its CatchHandler @ 00dd36f8 */
    lVar6 = FUN_0081a9b4(lVar11 + 0x10,&local_b0);
    local_c0 = "UPDATE";
    local_b8 = 6;
                    /* try { // try from 00dd3508 to 00dd350f has its CatchHandler @ 00dd36f0 */
    FUN_0081a9b4(lVar6 + 0x10,&local_c0);
    local_c8 = 0xe;
    local_d0 = "Supported-List";
                    /* try { // try from 00dd3524 to 00dd352f has its CatchHandler @ 00dd36e8 */
    lVar11 = FUN_0081a9b4(lVar11 + 0x10,&local_d0);
    local_e0 = "100rel";
    local_d8 = 6;
                    /* try { // try from 00dd3548 to 00dd354f has its CatchHandler @ 00dd36e0 */
    FUN_0081a9b4(lVar11 + 0x10,&local_e0);
  }
  local_18 = local_40;
  local_40 = (undefined *)0x0;
  lVar6 = *param_1;
                    /* try { // try from 00dd3560 to 00dd356b has its CatchHandler @ 00dd3718 */
  FUN_00dd50e8(&local_e8,param_1);
  lVar11 = *param_1;
  uVar3 = *(uint *)(lVar11 + 0x914);
  iVar5 = (*(int *)(lVar11 + 0x910) - uVar3) + 0x80;
  iVar9 = (int)uVar3 % 0x80;
  iVar1 = 0x80 - iVar9;
  if (iVar5 <= 0x80 - iVar9) {
    iVar1 = iVar5;
  }
  uVar8 = uVar3;
  if ((iVar1 == 0) &&
     (iVar5 = *(int *)(lVar11 + 0x910) + 1, *(int *)(lVar11 + 0x910) = iVar5, iVar5 == 0x80)) {
    uVar8 = uVar3 - 0x80;
    *(undefined4 *)(lVar11 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar8) {
      uVar3 = uVar8;
    }
    iVar9 = uVar8 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar11 + (long)iVar9 * 8 + 0x918) = "settings";
  *(uint *)(lVar11 + 0x914) = uVar8 + 1;
  pcVar2 = FUN_00ddc15c;
  if (*(char *)(lVar11 + 0x264) != '\0') {
    pcVar2 = (code *)&LAB_00dde07c;
  }
                    /* try { // try from 00dd3604 to 00dd362b has its CatchHandler @ 00dd3708 */
  FUN_00dddd1c(local_80,lVar6,&local_18,&local_e8,param_1,pcVar2,0,&LAB_00dddecc,0);
  plVar10 = local_80[0];
  local_80[0] = (long *)0x0;
  plVar7 = (long *)param_1[0xba];
  param_1[0xba] = (long)plVar10;
  if (((plVar7 != plVar10) && (plVar7 != (long *)0x0)) &&
     ((**(code **)(*plVar7 + 8))(), local_80[0] != (long *)0x0)) {
    (**(code **)(*local_80[0] + 8))();
  }
  local_80[0] = (long *)0xffffffffffffffff;
  if (local_e8 != (void *)0x0) {
    FUN_0122c6f4(local_e8);
    operator_delete(local_e8);
  }
  puVar4 = local_18;
  local_e8 = (void *)0xffffffffffffffff;
  if (local_18 != (undefined *)0x0) {
    FUN_0122c6f4(local_18);
    operator_delete(puVar4);
  }
  puVar4 = local_40;
  local_18 = (undefined *)0xffffffffffffffff;
  if (local_40 != (undefined *)0x0) {
    FUN_0122c6f4(local_40);
    operator_delete(puVar4);
  }
  FUN_0122c6f4(auStack_70);
  return;
}

