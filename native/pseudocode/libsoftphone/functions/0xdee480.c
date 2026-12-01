// rea decompile_all
// name: FUN_00dee480
// address: 0xdee480
// body: available
// range: 0xdee480-0xdee7f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dee480(long param_1)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  
  uVar2 = *(uint *)(param_1 + 0x20c);
  iVar8 = *(int *)(param_1 + 0x208);
  uVar3 = (iVar8 - uVar2) + 0x80;
  iVar6 = (int)uVar2 % 0x80;
  uVar10 = 0x80 - iVar6;
  uVar7 = uVar10;
  if ((int)uVar3 <= (int)uVar10) {
    uVar7 = uVar3;
  }
  if (uVar7 != 0) {
    memset((void *)(param_1 + (long)iVar6 * 8 + 0x210),0,
           -(ulong)(uVar7 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar7 << 3);
    uVar2 = *(uint *)(param_1 + 0x20c);
    iVar8 = *(int *)(param_1 + 0x208);
    uVar3 = (iVar8 - uVar2) + 0x80;
    iVar6 = (int)uVar2 % 0x80;
    uVar10 = 0x80 - iVar6;
  }
  if ((int)uVar3 <= (int)uVar10) {
    uVar10 = uVar3;
  }
  uVar3 = uVar2;
  if ((uVar10 == 0) && (*(int *)(param_1 + 0x208) = iVar8 + 1, iVar8 + 1 == 0x80)) {
    uVar3 = uVar2 - 0x80;
    *(undefined4 *)(param_1 + 0x208) = 0;
    uVar7 = uVar2 - 1;
    if (-1 < (int)uVar3) {
      uVar7 = uVar3;
    }
    iVar6 = uVar3 - (uVar7 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar6 * 8 + 0x210) = "constructorBody";
  plVar11 = (long *)(param_1 + 8);
  lVar4 = *plVar11;
  *(uint *)(param_1 + 0x20c) = uVar3 + 1;
  uVar3 = *(uint *)(lVar4 + 0x914);
  iVar8 = (*(int *)(lVar4 + 0x910) - uVar3) + 0x80;
  iVar9 = (int)uVar3 % 0x80;
  iVar6 = 0x80 - iVar9;
  if (iVar8 <= 0x80 - iVar9) {
    iVar6 = iVar8;
  }
  uVar7 = uVar3;
  if ((iVar6 == 0) &&
     (iVar8 = *(int *)(lVar4 + 0x910) + 1, *(int *)(lVar4 + 0x910) = iVar8, iVar8 == 0x80)) {
    uVar7 = uVar3 - 0x80;
    *(undefined4 *)(lVar4 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar7) {
      uVar3 = uVar7;
    }
    iVar9 = uVar7 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar4 + (long)iVar9 * 8 + 0x918) = "settings";
  *(uint *)(lVar4 + 0x914) = uVar7 + 1;
  pvVar1 = operator_new(0x198);
                    /* try { // try from 00dee608 to 00dee613 has its CatchHandler @ 00dee800 */
  FUN_00df7004(pvVar1,plVar11,lVar4 + 0x78);
  iVar8 = *(int *)(param_1 + 0xa0);
  if (iVar8 == *(int *)(param_1 + 0xa4)) {
                    /* try { // try from 00dee62c to 00dee63f has its CatchHandler @ 00dee7f4 */
    FUN_00dfd77c(param_1 + 0x98,(long)iVar8,0,pvVar1,1);
  }
  else {
    *(void **)(*(long *)(param_1 + 0x98) + (long)iVar8 * 8) = pvVar1;
    *(int *)(param_1 + 0xa0) = iVar8 + 1;
  }
  lVar4 = *plVar11;
  uVar3 = *(uint *)(lVar4 + 0x914);
  iVar8 = (*(int *)(lVar4 + 0x910) - uVar3) + 0x80;
  iVar9 = (int)uVar3 % 0x80;
  iVar6 = 0x80 - iVar9;
  if (iVar8 <= 0x80 - iVar9) {
    iVar6 = iVar8;
  }
  uVar7 = uVar3;
  if ((iVar6 == 0) &&
     (iVar8 = *(int *)(lVar4 + 0x910) + 1, *(int *)(lVar4 + 0x910) = iVar8, iVar8 == 0x80)) {
    uVar7 = uVar3 - 0x80;
    *(undefined4 *)(lVar4 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar7) {
      uVar3 = uVar7;
    }
    iVar9 = uVar7 - (uVar3 & 0xffffff80);
  }
  iVar8 = *(int *)(lVar4 + 0x2d8);
  *(char **)(lVar4 + (long)iVar9 * 8 + 0x918) = "settings";
  *(uint *)(lVar4 + 0x914) = uVar7 + 1;
  if (iVar8 != 0) {
    lVar12 = 0;
    uVar13 = 0;
    do {
      lVar5 = *(long *)(lVar4 + 0x2d0);
      pvVar1 = operator_new(0x198);
                    /* try { // try from 00dee72c to 00dee737 has its CatchHandler @ 00dee818 */
      FUN_00df7004(pvVar1,plVar11,lVar5 + lVar12);
      iVar8 = *(int *)(param_1 + 0xa0);
      if (iVar8 == *(int *)(param_1 + 0xa4)) {
                    /* try { // try from 00dee74c to 00dee75f has its CatchHandler @ 00dee804 */
        FUN_00dfd77c(param_1 + 0x98,(long)iVar8,0,pvVar1,1);
      }
      else {
        *(void **)(*(long *)(param_1 + 0x98) + (long)iVar8 * 8) = pvVar1;
        *(int *)(param_1 + 0xa0) = iVar8 + 1;
      }
      uVar13 = uVar13 + 1;
      lVar12 = lVar12 + 0x10;
    } while (uVar13 != *(uint *)(lVar4 + 0x2d8));
  }
  plVar11 = *(long **)(param_1 + 0x140);
  if (plVar11 != (long *)0x0) {
    (**(code **)(*plVar11 + 0x18))(plVar11,param_1 + 0x118);
  }
  plVar11 = *(long **)(param_1 + 0x1a0);
  *(long *)(param_1 + 0x140) = param_1 + 0x118;
  *(undefined ***)(param_1 + 0x118) = &PTR_LAB_013e7cc0;
  *(long *)(param_1 + 0x120) = param_1;
  *(code **)(param_1 + 0x128) = FUN_00df2364;
  *(undefined8 *)(param_1 + 0x130) = 0;
  if (plVar11 != (long *)0x0) {
    (**(code **)(*plVar11 + 0x18))(plVar11,param_1 + 0x178);
  }
  *(long *)(param_1 + 0x1a0) = param_1 + 0x178;
  *(undefined ***)(param_1 + 0x178) = &PTR_LAB_013e7d00;
  *(long *)(param_1 + 0x180) = param_1;
  *(undefined1 **)(param_1 + 0x188) = &LAB_00df24bc;
  *(undefined8 *)(param_1 + 400) = 0;
  return;
}

