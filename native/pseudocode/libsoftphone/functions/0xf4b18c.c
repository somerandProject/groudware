// rea decompile_all
// name: FUN_00f4b18c
// address: 0xf4b18c
// body: available
// range: 0xf4b18c-0xf4b407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f4b18c(undefined8 *param_1,undefined8 param_2,int param_3,long *param_4)

{
  long lVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  size_t sVar6;
  undefined8 uVar7;
  void *pvVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long *plVar11;
  char acStack_1068 [4104];
  
  *param_1 = &PTR_FUN_013ec698;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[1] = 0;
  plVar11 = param_1 + 9;
  *plVar11 = 0;
  param_1[10] = 0;
  param_1[8] = &PTR_LAB_013eb828;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0xffffffffffffffff;
  param_1[0xd] = 0;
  puVar9 = param_1 + 0x11;
  *puVar9 = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[5] = param_2;
                    /* try { // try from 00f4b210 to 00f4b237 has its CatchHandler @ 00f4b410 */
  FUN_00f750d8(param_4,acStack_1068,0x1000);
  sVar6 = strlen(acStack_1068);
  FUN_00f21f2c(param_1 + 1,acStack_1068,sVar6);
                    /* try { // try from 00f4b238 to 00f4b267 has its CatchHandler @ 00f4b414 */
  uVar3 = FUN_00f74e24(param_4);
  *(undefined4 *)(param_1 + 4) = uVar3;
  if (-2 < param_3) {
    param_1[7] = 0;
    *(undefined2 *)(param_1 + 0xb) = 0;
    *(undefined1 *)(param_1 + 6) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x14) = 0;
    return;
  }
  uVar7 = FUN_00f74f04(param_4);
  param_1[7] = uVar7;
  if (param_3 < -3) {
    iVar4 = FUN_00f74e24(param_4);
    *(int *)(param_1 + 0x10) = iVar4;
    if (iVar4 == -1) {
      uVar10 = param_1[2];
      lVar1 = param_1[3];
      if ((*(byte *)(param_1 + 1) & 1) == 0) {
        lVar1 = (long)param_1 + 9;
        uVar10 = (ulong)(*(byte *)(param_1 + 1) >> 1);
      }
      FUN_00f21f2c(puVar9,lVar1,uVar10);
      *(undefined1 *)(param_1 + 0x14) = 0;
    }
    else {
                    /* try { // try from 00f4b274 to 00f4b2ab has its CatchHandler @ 00f4b408 */
      FUN_00f750d8(param_4,acStack_1068,0x1000);
      sVar6 = strlen(acStack_1068);
      FUN_00f21f2c(puVar9,acStack_1068,sVar6);
      cVar2 = (**(code **)(*param_4 + 0x18))(param_4);
      *(bool *)(param_1 + 0x14) = cVar2 == '\x01';
    }
  }
  else {
    uVar10 = param_1[2];
    lVar1 = param_1[3];
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    if ((*(byte *)(param_1 + 1) & 1) == 0) {
      lVar1 = (long)param_1 + 9;
      uVar10 = (ulong)(*(byte *)(param_1 + 1) >> 1);
    }
                    /* try { // try from 00f4b300 to 00f4b34f has its CatchHandler @ 00f4b414 */
    FUN_00f21f2c(puVar9,lVar1,uVar10);
    *(undefined1 *)(param_1 + 0x14) = 0;
    if (-3 < param_3) {
      *(undefined1 *)((long)param_1 + 0x59) = 0;
      goto LAB_00f4b360;
    }
  }
  cVar2 = (**(code **)(*param_4 + 0x18))(param_4);
  *(bool *)((long)param_1 + 0x59) = cVar2 == '\x01';
LAB_00f4b360:
                    /* try { // try from 00f4b360 to 00f4b367 has its CatchHandler @ 00f4b40c */
  uVar5 = FUN_00f74e24(param_4);
  if ((void *)*plVar11 != (void *)0x0) {
    free((void *)*plVar11);
    *plVar11 = 0;
  }
  if (uVar5 != 0xffffffff) {
    pvVar8 = calloc((long)(int)uVar5,8);
    param_1[9] = pvVar8;
    param_1[10] = (long)(int)uVar5;
    if (0 < (int)uVar5) {
      uVar10 = 0;
      do {
                    /* try { // try from 00f4b3a8 to 00f4b3af has its CatchHandler @ 00f4b418 */
        uVar7 = FUN_00f74f04(param_4);
        *(undefined8 *)(*plVar11 + uVar10 * 8) = uVar7;
        uVar10 = uVar10 + 1;
      } while (uVar5 != uVar10);
    }
  }
                    /* try { // try from 00f4b3cc to 00f4b3d3 has its CatchHandler @ 00f4b40c */
  cVar2 = (**(code **)(*param_4 + 0x18))(param_4);
  *(char *)(param_1 + 0xb) = cVar2;
  *(bool *)(param_1 + 6) = cVar2 == '\0';
  return;
}

