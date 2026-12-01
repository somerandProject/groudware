// rea decompile_all
// name: FUN_00e1c450
// address: 0xe1c450
// body: available
// range: 0xe1c450-0xe1cba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e1c5e0) */
/* WARNING: Removing unreachable block (ram,0x00e1c5f8) */
/* WARNING: Removing unreachable block (ram,0x00e1ca70) */
/* WARNING: Removing unreachable block (ram,0x00e1ca88) */

void FUN_00e1c450(long param_1,long *param_2,long param_3,long param_4)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  undefined4 *puVar13;
  int iVar14;
  ulong uVar15;
  void *pvVar16;
  undefined8 uVar17;
  char *local_1e0;
  undefined4 local_1d8;
  char *local_1d0;
  undefined4 local_1c8;
  char *local_1c0;
  undefined4 local_1b8;
  void *local_1b0;
  char *local_1a8;
  undefined4 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined *local_188;
  undefined4 local_180;
  char *local_178;
  undefined4 local_170;
  undefined *local_168;
  undefined4 local_160;
  undefined1 *local_158;
  undefined8 uStack_150;
  int local_148 [4];
  undefined1 auStack_138 [2];
  undefined2 uStack_136;
  undefined6 uStack_134;
  char *local_118;
  undefined4 local_110;
  undefined8 local_108;
  undefined8 local_100;
  char *local_f8;
  undefined4 local_f0;
  undefined *local_e8;
  undefined4 local_e0;
  long *local_d8;
  int local_d0;
  char *local_c8;
  undefined4 local_c0;
  undefined *local_b8;
  undefined4 local_b0;
  char *local_a8;
  undefined4 local_a0;
  undefined *local_98;
  undefined4 local_90;
  char *local_88;
  undefined4 local_80;
  undefined4 *local_78;
  int local_70;
  
  uVar1 = *(uint *)(param_1 + 0x914);
  iVar4 = (*(int *)(param_1 + 0x910) - uVar1) + 0x80;
  iVar14 = (int)uVar1 % 0x80;
  iVar2 = 0x80 - iVar14;
  if (iVar4 <= 0x80 - iVar14) {
    iVar2 = iVar4;
  }
  uVar10 = uVar1;
  if ((iVar2 == 0) &&
     (iVar4 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar4, iVar4 == 0x80)) {
    uVar10 = uVar1 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar1 = uVar1 - 1;
    if (-1 < (int)uVar10) {
      uVar1 = uVar10;
    }
    iVar14 = uVar10 - (uVar1 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar14 * 8 + 0x918) = "fillClientRequestHeaders";
  *(uint *)(param_1 + 0x914) = uVar10 + 1;
  local_80 = 7;
  local_88 = "Headers";
  lVar5 = FUN_0081a9b4(param_3 + 0x10,&local_88);
  lVar5 = lVar5 + 0x10;
  local_98 = &DAT_0027ede6;
  local_90 = 4;
  lVar6 = FUN_0081a9b4(lVar5,&local_98);
  local_a0 = 6;
  local_a8 = "Params";
  lVar6 = FUN_0081a9b4(lVar6 + 0x10,&local_a8);
  FUN_00e14cbc(&local_78,param_1);
                    /* try { // try from 00e1c574 to 00e1c57b has its CatchHandler @ 00e1cc90 */
  uVar7 = FUN_0121b69c(&local_78);
  local_148[2] = 3;
  local_148[0] = 0x27999c;
  local_148[1] = 0;
                    /* try { // try from 00e1c598 to 00e1c59f has its CatchHandler @ 00e1cc60 */
  lVar6 = FUN_008ad5b4(lVar6 + 0x20,local_148);
  lVar11 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar7;
  if (*(int *)(lVar11 + -4) != 0) {
    pvVar16 = (void *)(lVar11 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar16);
    if (iVar4 == 1) {
      operator_delete__(pvVar16);
    }
  }
  FUN_0121c4d4(&local_78);
  local_b0 = 4;
  local_b8 = &DAT_002caaa5;
  lVar6 = FUN_0081a9b4(lVar5,&local_b8);
  param_3 = param_3 + 0x20;
  local_c0 = 6;
  local_c8 = "method";
  lVar11 = FUN_008ad5b4(param_3,&local_c8);
  local_148[0] = 0x26cc2c;
  local_148[1] = 0;
  local_148[2] = 6;
  lVar8 = FUN_008ad5b4(lVar6 + 0x20,local_148);
  lVar11 = *(long *)(lVar11 + 8);
  if (*(int *)(lVar11 + -4) != 0) {
    FUN_013a0a00(1,lVar11 + -8);
  }
  lVar12 = *(long *)(lVar8 + 8);
  *(long *)(lVar8 + 8) = lVar11;
  if (*(int *)(lVar12 + -4) != 0) {
    pvVar16 = (void *)(lVar12 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar16);
    if (iVar4 == 1) {
      operator_delete__(pvVar16);
    }
  }
  uVar7 = (**(code **)**(undefined8 **)(param_4 + 0x28))();
  stack0xfffffffffffffec4 = 0;
  local_148[1] = 0;
  local_148[2] = 0;
  uStack_136 = 0;
  uStack_134 = 0;
  local_148[0] = 1;
                    /* try { // try from 00e1c6f0 to 00e1c6f7 has its CatchHandler @ 00e1cc4c */
  FUN_0104fb8c(local_148,uVar7);
  local_70 = local_148[0] + -1;
  local_78 = (undefined4 *)((ulong)local_148 | 4);
  uVar7 = FUN_0121b4a8(&local_78);
  lVar11 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar7;
  if (*(int *)(lVar11 + -4) != 0) {
    pvVar16 = (void *)(lVar11 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar16);
    if (iVar4 == 1) {
      operator_delete__(pvVar16);
    }
  }
  FUN_0122ab08(&local_d8);
  if ((int)param_2[1] != 0) {
    uVar15 = 0;
    do {
                    /* try { // try from 00e1c768 to 00e1c787 has its CatchHandler @ 00e1cca4 */
      uVar9 = FUN_00e0d2c4(param_2,uVar15 & 0xffffffff);
      if ((uVar9 & 1) != 0) {
        FUN_0122b374(&local_d8,*(undefined8 *)(*param_2 + uVar15 * 8));
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 != *(uint *)(param_2 + 1));
  }
  if (local_d0 != 0) {
    local_e8 = &DAT_002b0821;
    local_e0 = 3;
                    /* try { // try from 00e1c7b4 to 00e1c7bb has its CatchHandler @ 00e1cc20 */
    lVar6 = FUN_0081a9b4(*local_d8 + 0x10,&local_e8);
    local_f0 = 6;
    local_f8 = "Params";
                    /* try { // try from 00e1c7d4 to 00e1c7db has its CatchHandler @ 00e1cc1c */
    lVar6 = FUN_0081a9b4(lVar6 + 0x10,&local_f8);
    uVar1 = *(uint *)(lVar6 + 0x28);
    lVar6 = *(long *)(lVar6 + 0x20);
    if (uVar1 == 0) {
      uVar15 = 0;
LAB_00e1c83c:
      if (((uint)uVar15 != uVar1) && (*(long *)(lVar6 + (long)(int)(uint)uVar15 * 8) != 0)) {
                    /* try { // try from 00e1c84c to 00e1c857 has its CatchHandler @ 00e1cbb8 */
        FUN_0122ab10(&local_108,&local_d8);
        local_110 = 10;
        local_118 = "Route-List";
                    /* try { // try from 00e1c86c to 00e1c877 has its CatchHandler @ 00e1cba8 */
        lVar5 = FUN_0081a9b4(lVar5,&local_118);
        uVar7 = *(undefined8 *)(lVar5 + 0x10);
        uVar17 = *(undefined8 *)(lVar5 + 0x18);
        *(undefined8 *)(lVar5 + 0x10) = local_108;
        *(undefined8 *)(lVar5 + 0x18) = local_100;
        local_108 = uVar7;
        local_100 = uVar17;
        thunk_FUN_0122acec(&local_108);
        goto LAB_00e1cb80;
      }
    }
    else {
      uVar15 = 0;
      do {
        pvVar16 = (void *)**(undefined8 **)(lVar6 + uVar15 * 8);
        iVar2 = *(int *)((long)pvVar16 + -4);
        bVar3 = iVar2 == 2;
        iVar4 = iVar2;
        if (1 < iVar2) {
          iVar4 = 2;
        }
        if (iVar4 != 0) {
          iVar4 = memcmp(pvVar16,&DAT_00288e33,(long)iVar4);
          bVar3 = false;
          if (iVar4 == 0) {
            bVar3 = iVar2 == 2;
          }
        }
        if (bVar3) goto LAB_00e1c83c;
        uVar15 = uVar15 + 1;
      } while (uVar1 != uVar15);
    }
                    /* try { // try from 00e1c8a4 to 00e1c8ab has its CatchHandler @ 00e1cc18 */
    FUN_0122c3b8(local_148);
    local_160 = 3;
    local_168 = &DAT_0028a69f;
                    /* try { // try from 00e1c8c0 to 00e1c8f7 has its CatchHandler @ 00e1cc3c */
    lVar6 = FUN_008ad5b4(param_3,&local_168);
    puVar13 = *(undefined4 **)(lVar6 + 8);
    local_78 = &DAT_002bc31a;
    if (puVar13 != (undefined4 *)0x0) {
      local_78 = puVar13;
    }
    local_70 = puVar13[-1];
    FUN_0121c414(&local_158,&local_78);
                    /* try { // try from 00e1c8f8 to 00e1c917 has its CatchHandler @ 00e1cc2c */
    uVar7 = FUN_0121dcc0(&local_158,0,0x3c,1);
    FUN_0121d138(uVar7,0x3e,1);
                    /* try { // try from 00e1c918 to 00e1c91f has its CatchHandler @ 00e1cc14 */
    FUN_0110d114(&local_78);
    local_170 = 5;
    local_178 = "Route";
                    /* try { // try from 00e1c934 to 00e1c947 has its CatchHandler @ 00e1cc10 */
    FUN_01110b58(&local_78,local_148,&local_178,&local_158);
    FUN_0121c4d4(&local_158);
    local_188 = &DAT_002b0821;
    local_180 = 3;
                    /* try { // try from 00e1c968 to 00e1c973 has its CatchHandler @ 00e1cc0c */
    uVar7 = FUN_0081a9b4(*local_d8 + 0x10,&local_188);
    uVar1 = *(uint *)(param_1 + 0x914);
    iVar4 = (*(int *)(param_1 + 0x910) - uVar1) + 0x80;
    iVar14 = (int)uVar1 % 0x80;
    iVar2 = 0x80 - iVar14;
    if (iVar4 <= 0x80 - iVar14) {
      iVar2 = iVar4;
    }
    uVar10 = uVar1;
    if ((iVar2 == 0) &&
       (iVar4 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar4, iVar4 == 0x80)) {
      uVar10 = uVar1 - 0x80;
      *(undefined4 *)(param_1 + 0x910) = 0;
      uVar1 = uVar1 - 1;
      if (-1 < (int)uVar10) {
        uVar1 = uVar10;
      }
      iVar14 = uVar10 - (uVar1 & 0xffffff80);
    }
    local_158 = (undefined1 *)((long)&uStack_150 + 4);
    *(char **)(param_1 + (long)iVar14 * 8 + 0x918) = "formatUri";
    *(uint *)(param_1 + 0x914) = uVar10 + 1;
    uStack_150 = 0;
                    /* try { // try from 00e1ca04 to 00e1ca0b has its CatchHandler @ 00e1cc08 */
    FUN_0110a480(&local_158,uVar7,param_1 + 0x90);
                    /* try { // try from 00e1ca0c to 00e1ca13 has its CatchHandler @ 00e1cc04 */
    uVar7 = FUN_0121b69c(&local_158);
    local_78 = (undefined4 *)&DAT_0028a69f;
    local_70 = 3;
                    /* try { // try from 00e1ca24 to 00e1ca2f has its CatchHandler @ 00e1cbd4 */
    lVar6 = FUN_008ad5b4(param_3,&local_78);
    lVar11 = *(long *)(lVar6 + 8);
    *(undefined8 *)(lVar6 + 8) = uVar7;
    if (*(int *)(lVar11 + -4) != 0) {
      pvVar16 = (void *)(lVar11 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar16);
      if (iVar4 == 1) {
        operator_delete__(pvVar16);
      }
    }
    FUN_0121c4d4(&local_158);
                    /* try { // try from 00e1ca9c to 00e1caa7 has its CatchHandler @ 00e1cbd0 */
    FUN_0122ab10(&local_198,&local_d8);
    local_1a0 = 10;
    local_1a8 = "Route-List";
                    /* try { // try from 00e1cabc to 00e1cac7 has its CatchHandler @ 00e1cbc0 */
    lVar6 = FUN_0081a9b4(lVar5,&local_1a8);
    uVar7 = *(undefined8 *)(lVar6 + 0x10);
    uVar17 = *(undefined8 *)(lVar6 + 0x18);
    *(undefined8 *)(lVar6 + 0x10) = local_198;
    *(undefined8 *)(lVar6 + 0x18) = local_190;
    local_198 = uVar7;
    local_190 = uVar17;
    thunk_FUN_0122acec(&local_198);
    local_1c0 = "Route-List";
    local_1b8 = 10;
                    /* try { // try from 00e1caf8 to 00e1cb13 has its CatchHandler @ 00e1cc28 */
    lVar6 = FUN_0081a9b4(lVar5,&local_1c0);
    FUN_0122b888(&local_1b0,lVar6 + 0x10,0);
    if (local_1b0 != (void *)0x0) {
      FUN_0122c6f4(local_1b0);
      operator_delete(local_1b0);
    }
    local_1d0 = "Route-List";
    local_1b0 = (void *)0xffffffffffffffff;
    local_1c8 = 10;
                    /* try { // try from 00e1cb40 to 00e1cb4b has its CatchHandler @ 00e1cbbc */
    lVar5 = FUN_0081a9b4(lVar5,&local_1d0);
    local_1e0 = "Route";
    local_1d8 = 5;
                    /* try { // try from 00e1cb64 to 00e1cb77 has its CatchHandler @ 00e1cc24 */
    uVar7 = FUN_0081a9b4(auStack_138,&local_1e0);
    FUN_0122b440(lVar5 + 0x10,uVar7);
    FUN_0122c6f4(local_148);
  }
LAB_00e1cb80:
  thunk_FUN_0122acec(&local_d8);
  return;
}

