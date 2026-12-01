// rea decompile_all
// name: FUN_00e4bdf8
// address: 0xe4bdf8
// body: available
// range: 0xe4bdf8-0xe4c57b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e4c09c) */
/* WARNING: Removing unreachable block (ram,0x00e4c0b4) */
/* WARNING: Removing unreachable block (ram,0x00e4c3f4) */
/* WARNING: Removing unreachable block (ram,0x00e4c40c) */

void FUN_00e4bdf8(long *param_1,long *param_2,int param_3)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  long lVar11;
  undefined1 *puVar12;
  void *pvVar13;
  long lVar14;
  long lVar15;
  undefined *puVar16;
  ulong uVar17;
  long lVar18;
  undefined *local_178;
  undefined4 local_170;
  char *local_168;
  undefined4 local_160;
  char *local_158;
  undefined4 local_150;
  char *local_148;
  undefined4 local_140;
  char *local_138;
  undefined4 local_130;
  undefined4 *local_128;
  undefined4 local_120;
  undefined *local_118;
  undefined4 local_110;
  char *local_108;
  undefined4 local_100;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined *local_e8;
  undefined4 local_e0;
  char *local_d8;
  undefined4 local_d0;
  undefined *local_c8;
  undefined4 local_c0;
  undefined1 *local_b8;
  undefined8 uStack_b0;
  int local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined6 local_9c;
  undefined2 uStack_96;
  undefined6 uStack_94;
  undefined *local_78;
  int local_70;
  
  lVar11 = *param_2;
  local_a8 = 0x276cfb;
  uStack_a4 = 0;
  local_a0 = 9;
  FUN_0121c414(&local_78,&local_a8);
  uVar3 = *(uint *)(lVar11 + 0x914);
  iVar4 = (*(int *)(lVar11 + 0x910) - uVar3) + 0x80;
  iVar8 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar4 <= 0x80 - iVar8) {
    iVar2 = iVar4;
  }
  uVar7 = uVar3;
  if ((iVar2 == 0) &&
     (iVar4 = *(int *)(lVar11 + 0x910) + 1, *(int *)(lVar11 + 0x910) = iVar4, iVar4 == 0x80)) {
    uVar7 = uVar3 - 0x80;
    *(undefined4 *)(lVar11 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar7) {
      uVar3 = uVar7;
    }
    iVar8 = uVar7 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar11 + (long)iVar8 * 8 + 0x918) = "newRequest";
  *(uint *)(lVar11 + 0x914) = uVar7 + 1;
                    /* try { // try from 00e4becc to 00e4bedf has its CatchHandler @ 00e4c634 */
  FUN_00e12e44(param_1,lVar11,lVar11 + 0x330,&local_78,0);
  FUN_0121c4d4(&local_78);
  local_70 = 3;
  local_78 = &DAT_002b0821;
                    /* try { // try from 00e4befc to 00e4bf03 has its CatchHandler @ 00e4c630 */
  local_b8 = (undefined1 *)FUN_0121b4a8(&local_78);
                    /* try { // try from 00e4bf08 to 00e4bf13 has its CatchHandler @ 00e4c628 */
  FUN_0122c578(&local_a8,&local_b8);
  if (*(int *)(local_b8 + -4) != 0) {
    puVar12 = local_b8 + -8;
    iVar4 = FUN_013a0a00(0xffffffff,puVar12);
    if (iVar4 == 1) {
      operator_delete__(puVar12);
    }
  }
  lVar11 = param_2[9];
                    /* try { // try from 00e4bf48 to 00e4bf73 has its CatchHandler @ 00e4c650 */
  FUN_00e11674(&local_c8,*param_2);
  local_70 = local_c0;
  local_78 = local_c8;
  local_c8 = (undefined *)0x0;
  local_c0 = 0;
  FUN_0121c414(&local_b8,&local_78);
                    /* try { // try from 00e4bf74 to 00e4bf83 has its CatchHandler @ 00e4c614 */
  FUN_00e35318(lVar11,&local_a8,&local_b8);
  FUN_0121c4d4(&local_b8);
  lVar11 = *param_2;
  lVar14 = *param_1;
  uVar3 = *(uint *)(lVar11 + 0x914);
  iVar4 = (*(int *)(lVar11 + 0x910) - uVar3) + 0x80;
  iVar8 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar4 <= 0x80 - iVar8) {
    iVar2 = iVar4;
  }
  uVar7 = uVar3;
  if ((iVar2 == 0) &&
     (iVar4 = *(int *)(lVar11 + 0x910) + 1, *(int *)(lVar11 + 0x910) = iVar4, iVar4 == 0x80)) {
    uVar7 = uVar3 - 0x80;
    *(undefined4 *)(lVar11 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar7) {
      uVar3 = uVar7;
    }
    iVar8 = uVar7 - (uVar3 & 0xffffff80);
  }
  local_b8 = (undefined1 *)((long)&uStack_b0 + 4);
  *(char **)(lVar11 + (long)iVar8 * 8 + 0x918) = "formatUri";
  *(uint *)(lVar11 + 0x914) = uVar7 + 1;
  uStack_b0 = 0;
                    /* try { // try from 00e4c024 to 00e4c02f has its CatchHandler @ 00e4c610 */
  FUN_0110a480(&local_b8,&local_a8,lVar11 + 0x90);
                    /* try { // try from 00e4c030 to 00e4c037 has its CatchHandler @ 00e4c60c */
  uVar5 = FUN_0121b69c(&local_b8);
  local_70 = 3;
  local_78 = &DAT_0028a69f;
                    /* try { // try from 00e4c054 to 00e4c05b has its CatchHandler @ 00e4c5d8 */
  lVar11 = FUN_008ad5b4(lVar14 + 0x20,&local_78);
  lVar14 = *(long *)(lVar11 + 8);
  *(undefined8 *)(lVar11 + 8) = uVar5;
  if (*(int *)(lVar14 + -4) != 0) {
    pvVar13 = (void *)(lVar14 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar13);
    if (iVar4 == 1) {
      operator_delete__(pvVar13);
    }
  }
  FUN_0121c4d4(&local_b8);
  FUN_0122c6f4(&local_a8);
  local_d0 = 7;
  local_d8 = "Headers";
                    /* try { // try from 00e4c0ec to 00e4c0f3 has its CatchHandler @ 00e4c5d4 */
  lVar11 = FUN_0081a9b4(*param_1 + 0x10,&local_d8);
  lVar14 = param_2[9];
  lVar11 = lVar11 + 0x10;
  local_e0 = 2;
  local_e8 = &DAT_0027ef35;
                    /* try { // try from 00e4c110 to 00e4c11b has its CatchHandler @ 00e4c5d0 */
  uVar6 = FUN_0081a9b4(lVar11,&local_e8);
                    /* try { // try from 00e4c124 to 00e4c14f has its CatchHandler @ 00e4c64c */
  FUN_00e11674(&local_f8,*param_2);
  local_a0 = local_f0;
  uVar5 = local_f8;
  local_f8 = 0;
  local_f0 = 0;
  local_a8 = (int)uVar5;
  uStack_a4 = (undefined4)((ulong)uVar5 >> 0x20);
  FUN_0121c414(&local_78,&local_a8);
                    /* try { // try from 00e4c154 to 00e4c15f has its CatchHandler @ 00e4c5c0 */
  FUN_00e14124(lVar14 + 0x70,uVar6,&local_78);
  FUN_0121c4d4(&local_78);
  lVar14 = param_2[9];
  if (*(int *)(lVar14 + 0xf8) != 0) {
    local_100 = 6;
    local_108 = "Accept";
                    /* try { // try from 00e4c194 to 00e4c19f has its CatchHandler @ 00e4c58c */
    lVar14 = FUN_0081a9b4(lVar11,&local_108);
                    /* try { // try from 00e4c1b0 to 00e4c1bf has its CatchHandler @ 00e4c584 */
    FUN_0121c350(&local_a8,*(undefined8 *)(param_2[9] + 0xf0),0,0x7fffffff);
    if (*(int *)(param_2[9] + 0xf8) != 1) {
      lVar15 = 0;
      uVar17 = 1;
      do {
        local_118 = &DAT_002b8fef;
        local_110 = 2;
                    /* try { // try from 00e4c1ec to 00e4c223 has its CatchHandler @ 00e4c6a8 */
        uVar5 = FUN_0121d03c(&local_a8,&local_118);
        lVar18 = *(long *)(param_2[9] + 0xf0) + lVar15;
        puVar9 = *(undefined4 **)(lVar18 + 0x10);
        local_120 = *(undefined4 *)(lVar18 + 0x18);
        local_128 = &DAT_002bc31a;
        if (puVar9 != (undefined4 *)0x0) {
          local_128 = puVar9;
        }
        FUN_0121d03c(uVar5,&local_128);
        uVar17 = uVar17 + 1;
        lVar15 = lVar15 + 0x10;
      } while (uVar17 != *(uint *)(param_2[9] + 0xf8));
    }
                    /* try { // try from 00e4c23c to 00e4c243 has its CatchHandler @ 00e4c580 */
    uVar5 = FUN_0121b69c(&local_a8);
    lVar15 = *(long *)(lVar14 + 8);
    *(undefined8 *)(lVar14 + 8) = uVar5;
    if (*(int *)(lVar15 + -4) != 0) {
      pvVar13 = (void *)(lVar15 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar13);
      if (iVar4 == 1) {
        operator_delete__(pvVar13);
      }
    }
    FUN_0121c4d4(&local_a8);
    lVar14 = param_2[9];
  }
  if (*(int *)(lVar14 + 0x108) != 0) {
    local_130 = 0xe;
    local_138 = "Supported-List";
                    /* try { // try from 00e4c2a4 to 00e4c2af has its CatchHandler @ 00e4c57c */
    lVar14 = FUN_0081a9b4(lVar11,&local_138);
    lVar15 = param_2[9];
    if (*(int *)(lVar15 + 0x108) != 0) {
      lVar18 = 0;
      uVar17 = 0;
      do {
        puVar1 = (undefined8 *)(*(long *)(lVar15 + 0x100) + lVar18);
        puVar10 = (undefined4 *)*puVar1;
        local_a0 = *(undefined4 *)(puVar1 + 1);
        puVar9 = &DAT_002bc31a;
        if (puVar10 != (undefined4 *)0x0) {
          puVar9 = puVar10;
        }
        local_a8 = (int)puVar9;
        uStack_a4 = (undefined4)((ulong)puVar9 >> 0x20);
                    /* try { // try from 00e4c304 to 00e4c30b has its CatchHandler @ 00e4c69c */
        local_78 = (undefined *)FUN_0121b4a8(&local_a8);
                    /* try { // try from 00e4c310 to 00e4c31b has its CatchHandler @ 00e4c664 */
        FUN_0122afdc(lVar14 + 0x10,&local_78);
        if (*(int *)(local_78 + -4) != 0) {
          puVar16 = local_78 + -8;
          iVar4 = FUN_013a0a00(0xffffffff,puVar16);
          if (iVar4 == 1) {
            operator_delete__(puVar16);
          }
        }
        lVar15 = param_2[9];
        uVar17 = uVar17 + 1;
        lVar18 = lVar18 + 0x10;
      } while (uVar17 != *(uint *)(lVar15 + 0x108));
    }
  }
  local_140 = 5;
  local_148 = "Event";
                    /* try { // try from 00e4c360 to 00e4c36b has its CatchHandler @ 00e4c5bc */
  lVar14 = FUN_0081a9b4(lVar11,&local_148);
  puVar10 = *(undefined4 **)(param_2[9] + 0xe0);
  local_a0 = *(undefined4 *)(param_2[9] + 0xe8);
  puVar9 = &DAT_002bc31a;
  if (puVar10 != (undefined4 *)0x0) {
    puVar9 = puVar10;
  }
  local_a8 = (int)puVar9;
  uStack_a4 = (undefined4)((ulong)puVar9 >> 0x20);
                    /* try { // try from 00e4c38c to 00e4c393 has its CatchHandler @ 00e4c5b8 */
  uVar5 = FUN_0121b4a8(&local_a8);
  local_a0 = 7;
  local_a8 = 0x2b117d;
  uStack_a4 = 0;
                    /* try { // try from 00e4c3b0 to 00e4c3b7 has its CatchHandler @ 00e4c5a0 */
  lVar14 = FUN_008ad5b4(lVar14 + 0x20,&local_a8);
  lVar15 = *(long *)(lVar14 + 8);
  *(undefined8 *)(lVar14 + 8) = uVar5;
  if (*(int *)(lVar15 + -4) != 0) {
    pvVar13 = (void *)(lVar15 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar13);
    if (iVar4 == 1) {
      operator_delete__(pvVar13);
    }
  }
  local_9c = 0;
  uStack_a4 = 0;
  local_a0 = 0;
  uStack_96 = 0;
  uStack_94 = 0;
  local_a8 = 1;
                    /* try { // try from 00e4c430 to 00e4c43b has its CatchHandler @ 00e4c59c */
  FUN_0104f968(&local_a8,param_3);
  local_150 = 7;
  local_158 = "Expires";
                    /* try { // try from 00e4c450 to 00e4c47b has its CatchHandler @ 00e4c648 */
  lVar14 = FUN_0081a9b4(lVar11,&local_158);
  local_78 = (undefined *)((ulong)&local_a8 | 4);
  local_70 = local_a8 + -1;
  uVar5 = FUN_0121b4a8(&local_78);
  lVar15 = *(long *)(lVar14 + 8);
  *(undefined8 *)(lVar14 + 8) = uVar5;
  if (*(int *)(lVar15 + -4) != 0) {
    pvVar13 = (void *)(lVar15 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar13);
    if (iVar4 == 1) {
      operator_delete__(pvVar13);
    }
  }
  if ((param_3 != 0) && ((int)param_2[0x12] != 0)) {
    local_160 = 0xc;
    local_168 = "Content-Type";
                    /* try { // try from 00e4c4cc to 00e4c4e3 has its CatchHandler @ 00e4c598 */
    uVar5 = FUN_0081a9b4(lVar11,&local_168);
    FUN_00e35f40(param_2 + 0xd,uVar5);
    local_170 = 4;
    local_178 = &DAT_0029a3d5;
                    /* try { // try from 00e4c500 to 00e4c52b has its CatchHandler @ 00e4c594 */
    lVar11 = FUN_0081a9b4(*param_1 + 0x10,&local_178);
    local_a0 = (undefined4)param_2[0x12];
    puVar9 = &DAT_002bc31a;
    if ((undefined4 *)param_2[0x11] != (undefined4 *)0x0) {
      puVar9 = (undefined4 *)param_2[0x11];
    }
    local_a8 = (int)puVar9;
    uStack_a4 = (undefined4)((ulong)puVar9 >> 0x20);
    uVar5 = FUN_0121b4a8(&local_a8);
    lVar14 = *(long *)(lVar11 + 8);
    *(undefined8 *)(lVar11 + 8) = uVar5;
    if (*(int *)(lVar14 + -4) != 0) {
      pvVar13 = (void *)(lVar14 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar13);
      if (iVar4 == 1) {
        operator_delete__(pvVar13);
      }
    }
  }
  return;
}

