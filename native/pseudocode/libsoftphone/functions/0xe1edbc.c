// rea decompile_all
// name: FUN_00e1edbc
// address: 0xe1edbc
// body: available
// range: 0xe1edbc-0xe1f26f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e1f088) */
/* WARNING: Removing unreachable block (ram,0x00e1f0a0) */
/* WARNING: Removing unreachable block (ram,0x00e1efe4) */
/* WARNING: Removing unreachable block (ram,0x00e1effc) */
/* WARNING: Removing unreachable block (ram,0x00e1f12c) */
/* WARNING: Removing unreachable block (ram,0x00e1f144) */

void FUN_00e1edbc(long *param_1,long param_2,undefined8 *param_3,undefined8 *param_4,long param_5)

{
  int iVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  void *pvVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 local_140;
  undefined8 uStack_138;
  char *local_130;
  undefined4 local_128;
  undefined4 *local_120;
  undefined4 local_118;
  undefined *local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 *local_78;
  int local_70;
  
  uVar3 = *(uint *)(param_2 + 0x914);
  iVar4 = (*(int *)(param_2 + 0x910) - uVar3) + 0x80;
  iVar14 = (int)uVar3 % 0x80;
  iVar1 = 0x80 - iVar14;
  if (iVar4 <= 0x80 - iVar14) {
    iVar1 = iVar4;
  }
  uVar13 = uVar3;
  if ((iVar1 == 0) &&
     (iVar4 = *(int *)(param_2 + 0x910) + 1, *(int *)(param_2 + 0x910) = iVar4, iVar4 == 0x80)) {
    uVar13 = uVar3 - 0x80;
    *(undefined4 *)(param_2 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar13) {
      uVar3 = uVar13;
    }
    iVar14 = uVar13 - (uVar3 & 0xffffff80);
  }
  *(char **)(param_2 + (long)iVar14 * 8 + 0x918) = "createServerResponse";
  *(uint *)(param_2 + 0x914) = uVar13 + 1;
  uStack_88 = param_3[1];
  uStack_90 = *param_3;
  uStack_98 = param_4[1];
  local_a0 = *param_4;
  FUN_0110af08(param_1,&uStack_90,&local_a0,param_5);
  local_a8 = 7;
  local_b0 = "Headers";
                    /* try { // try from 00e1eea8 to 00e1eeaf has its CatchHandler @ 00e1f2c8 */
  lVar5 = FUN_0081a9b4(*param_1 + 0x10,&local_b0);
  local_b8 = 0xc;
  local_c0 = "Contact-List";
                    /* try { // try from 00e1eecc to 00e1eed3 has its CatchHandler @ 00e1f2c4 */
  lVar6 = FUN_0081a9b4(lVar5 + 0x10,&local_c0);
  local_d0 = "Contact";
  local_c8 = 7;
                    /* try { // try from 00e1eeec to 00e1eef3 has its CatchHandler @ 00e1f2c0 */
  puVar7 = (undefined8 *)FUN_0081a9b4(lVar6 + 0x10,&local_d0);
  piVar10 = *(int **)(param_2 + 0x3a8);
  if ((piVar10[-1] == 7) && (*piVar10 == 0x746e6f43 && *(int *)((long)piVar10 + 3) == 0x74636174)) {
                    /* try { // try from 00e1f1f4 to 00e1f1fb has its CatchHandler @ 00e1f270 */
    FUN_0122c3d4(&local_100,param_2 + 0x3a8);
    uVar8 = *puVar7;
    uVar2 = puVar7[1];
    *puVar7 = local_100;
    uVar15 = puVar7[2];
    uVar18 = puVar7[3];
    uVar16 = puVar7[4];
    puVar7[1] = local_f8;
    puVar7[2] = local_f0;
    *(undefined4 *)(puVar7 + 3) = (undefined4)local_e8;
    *(undefined4 *)((long)puVar7 + 0x1c) = local_e8._4_4_;
    uVar19 = puVar7[5];
    puVar7[4] = local_e0;
    *(undefined4 *)(puVar7 + 5) = (undefined4)local_d8;
    *(undefined4 *)((long)puVar7 + 0x2c) = local_d8._4_4_;
    local_100 = uVar8;
    local_f8 = uVar2;
    local_f0 = uVar15;
    local_e8 = uVar18;
    local_e0 = uVar16;
    local_d8 = uVar19;
    FUN_0122c6f4(&local_100);
  }
  else {
    local_110 = &DAT_002b0821;
    local_108 = 3;
                    /* try { // try from 00e1ef50 to 00e1ef57 has its CatchHandler @ 00e1f2bc */
    lVar6 = FUN_0081a9b4(puVar7 + 2,&local_110);
    local_70 = *(undefined4 *)(param_2 + 0x40);
    local_78 = &DAT_002bc31a;
    if (*(undefined4 **)(param_2 + 0x38) != (undefined4 *)0x0) {
      local_78 = *(undefined4 **)(param_2 + 0x38);
    }
                    /* try { // try from 00e1ef74 to 00e1ef7b has its CatchHandler @ 00e1f2b8 */
    uVar8 = FUN_0121b4a8(&local_78);
    lVar6 = lVar6 + 0x20;
    local_70 = 4;
    local_78 = (undefined4 *)&DAT_002ab026;
                    /* try { // try from 00e1ef98 to 00e1efa3 has its CatchHandler @ 00e1f288 */
    lVar9 = FUN_008ad5b4(lVar6,&local_78);
    lVar11 = *(long *)(lVar9 + 8);
    *(undefined8 *)(lVar9 + 8) = uVar8;
    if (*(int *)(lVar11 + -4) != 0) {
      pvVar17 = (void *)(lVar11 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar17);
      if (iVar4 == 1) {
        operator_delete__(pvVar17);
      }
    }
    if (*(int *)(param_2 + 0x1e0) != 0) {
      local_78 = &DAT_002bc31a;
      if (*(undefined4 **)(param_2 + 0x1d8) != (undefined4 *)0x0) {
        local_78 = *(undefined4 **)(param_2 + 0x1d8);
      }
                    /* try { // try from 00e1f024 to 00e1f02b has its CatchHandler @ 00e1f280 */
      local_70 = *(int *)(param_2 + 0x1e0);
      uVar8 = FUN_0121b4a8(&local_78);
      local_78 = (undefined4 *)&DAT_0029e439;
      local_70 = 4;
                    /* try { // try from 00e1f044 to 00e1f04f has its CatchHandler @ 00e1f27c */
      lVar9 = FUN_008ad5b4(lVar6,&local_78);
      lVar11 = *(long *)(lVar9 + 8);
      *(undefined8 *)(lVar9 + 8) = uVar8;
      if (*(int *)(lVar11 + -4) != 0) {
        pvVar17 = (void *)(lVar11 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar17);
        if (iVar4 == 1) {
          operator_delete__(pvVar17);
        }
      }
    }
    if (*(int *)(param_2 + 0x1f0) != 0) {
      local_78 = &DAT_002bc31a;
      if (*(undefined4 **)(param_2 + 0x1e8) != (undefined4 *)0x0) {
        local_78 = *(undefined4 **)(param_2 + 0x1e8);
      }
                    /* try { // try from 00e1f0c8 to 00e1f0cf has its CatchHandler @ 00e1f278 */
      local_70 = *(int *)(param_2 + 0x1f0);
      uVar8 = FUN_0121b4a8(&local_78);
      local_78 = (undefined4 *)&DAT_00277c5c;
      local_70 = 4;
                    /* try { // try from 00e1f0e8 to 00e1f0f3 has its CatchHandler @ 00e1f274 */
      lVar6 = FUN_008ad5b4(lVar6,&local_78);
      lVar9 = *(long *)(lVar6 + 8);
      *(undefined8 *)(lVar6 + 8) = uVar8;
      if (*(int *)(lVar9 + -4) != 0) {
        pvVar17 = (void *)(lVar9 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar17);
        if (iVar4 == 1) {
          operator_delete__(pvVar17);
        }
      }
    }
                    /* try { // try from 00e1f154 to 00e1f15b has its CatchHandler @ 00e1f284 */
    FUN_01160484(param_2 + 0x2a0,puVar7);
  }
                    /* try { // try from 00e1f160 to 00e1f173 has its CatchHandler @ 00e1f2d0 */
  FUN_00e14280(param_2,*param_1);
  FUN_00e146ac(param_2,*param_1);
  lVar6 = *(long *)(param_2 + 0x578);
  if (lVar6 != 0) {
    local_130 = "method";
    local_128 = 6;
                    /* try { // try from 00e1f194 to 00e1f1cf has its CatchHandler @ 00e1f2cc */
    lVar9 = FUN_008f6710(param_5 + 0x20,&local_130);
    puVar12 = *(undefined4 **)(lVar9 + 8);
    uStack_138 = param_3[1];
    local_140 = *param_3;
    local_118 = puVar12[-1];
    local_120 = &DAT_002bc31a;
    if (puVar12 != (undefined4 *)0x0) {
      local_120 = puVar12;
    }
    FUN_00de91fc(lVar6,lVar5,&local_120,&local_140);
  }
  return;
}

