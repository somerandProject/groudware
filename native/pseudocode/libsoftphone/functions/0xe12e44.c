// rea decompile_all
// name: FUN_00e12e44
// address: 0xe12e44
// body: available
// range: 0xe12e44-0xe13ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e13c74) */
/* WARNING: Removing unreachable block (ram,0x00e13c8c) */
/* WARNING: Removing unreachable block (ram,0x00e13984) */
/* WARNING: Removing unreachable block (ram,0x00e1399c) */
/* WARNING: Removing unreachable block (ram,0x00e13810) */
/* WARNING: Removing unreachable block (ram,0x00e13828) */
/* WARNING: Removing unreachable block (ram,0x00e13090) */
/* WARNING: Removing unreachable block (ram,0x00e130a8) */
/* WARNING: Removing unreachable block (ram,0x00e13060) */
/* WARNING: Removing unreachable block (ram,0x00e1307c) */
/* WARNING: Removing unreachable block (ram,0x00e13088) */
/* WARNING: Removing unreachable block (ram,0x00e13738) */
/* WARNING: Removing unreachable block (ram,0x00e13758) */
/* WARNING: Removing unreachable block (ram,0x00e13764) */
/* WARNING: Removing unreachable block (ram,0x00e13770) */
/* WARNING: Removing unreachable block (ram,0x00e138c8) */
/* WARNING: Removing unreachable block (ram,0x00e138e0) */
/* WARNING: Removing unreachable block (ram,0x00e13a30) */
/* WARNING: Removing unreachable block (ram,0x00e13a48) */
/* WARNING: Removing unreachable block (ram,0x00e13d18) */
/* WARNING: Removing unreachable block (ram,0x00e13d30) */

void FUN_00e12e44(long *param_1,long param_2,long *param_3,undefined8 *param_4,long param_5)

{
  int iVar1;
  long *plVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  char **ppcVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  char *pcVar17;
  uint uVar18;
  int *piVar19;
  int iVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  long lVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined4 *local_288;
  undefined4 local_280;
  char *local_278;
  undefined4 local_270;
  char *local_268;
  undefined4 local_260;
  char *local_258;
  undefined4 local_250;
  undefined *local_248;
  undefined4 local_240;
  char *local_238;
  undefined4 local_230;
  char *local_228;
  undefined4 local_220;
  undefined *local_218;
  undefined4 local_210;
  undefined *local_208;
  undefined4 local_200;
  char *local_1f8;
  undefined4 local_1f0;
  char *local_1e8;
  undefined4 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined *local_1a8;
  undefined4 local_1a0;
  char *local_198;
  undefined4 local_190;
  char *local_188;
  undefined4 local_180;
  char *local_178;
  int local_170;
  char *local_168;
  undefined8 local_160;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  char *local_f8;
  undefined4 local_f0;
  undefined *local_e8;
  undefined4 local_e0;
  char *local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined4 local_b0;
  undefined *local_a8;
  undefined4 local_a0;
  undefined *local_98;
  undefined4 local_90;
  char *local_88;
  undefined4 local_80;
  char *local_78;
  undefined8 local_70;
  
  uVar6 = *(uint *)(param_2 + 0x914);
  iVar5 = (*(int *)(param_2 + 0x910) - uVar6) + 0x80;
  iVar20 = (int)uVar6 % 0x80;
  iVar1 = 0x80 - iVar20;
  if (iVar5 <= 0x80 - iVar20) {
    iVar1 = iVar5;
  }
  uVar18 = uVar6;
  if ((iVar1 == 0) &&
     (iVar5 = *(int *)(param_2 + 0x910) + 1, *(int *)(param_2 + 0x910) = iVar5, iVar5 == 0x80)) {
    uVar18 = uVar6 - 0x80;
    *(undefined4 *)(param_2 + 0x910) = 0;
    uVar6 = uVar6 - 1;
    if (-1 < (int)uVar18) {
      uVar6 = uVar18;
    }
    iVar20 = uVar18 - (uVar6 & 0xffffff80);
  }
  *(char **)(param_2 + (long)iVar20 * 8 + 0x918) = "newRequest";
  *(uint *)(param_2 + 0x914) = uVar18 + 1;
  pvVar7 = operator_new(0x30);
  local_168 = "Request";
  local_160 = CONCAT44(local_160._4_4_,7);
                    /* try { // try from 00e12f18 to 00e12f1f has its CatchHandler @ 00e140bc */
  local_78 = (char *)FUN_0121b4a8(&local_168);
                    /* try { // try from 00e12f24 to 00e12f2f has its CatchHandler @ 00e14088 */
  FUN_0122c578(pvVar7,&local_78);
  *param_1 = (long)pvVar7;
  if (*(int *)(local_78 + -4) != 0) {
    pcVar17 = local_78 + -8;
    iVar5 = FUN_013a0a00(0xffffffff,pcVar17);
    if (iVar5 == 1) {
      operator_delete__(pcVar17);
    }
  }
  lVar23 = *param_1;
  local_168 = "";
  if ((char *)*param_4 != (char *)0x0) {
    local_168 = (char *)*param_4;
  }
                    /* try { // try from 00e12f84 to 00e12f8b has its CatchHandler @ 00e14084 */
  local_160._0_4_ = *(undefined4 *)(param_4 + 1);
  uVar8 = FUN_0121b4a8(&local_168);
  local_160 = CONCAT44(local_160._4_4_,6);
  local_168 = "method";
                    /* try { // try from 00e12fa8 to 00e12fb3 has its CatchHandler @ 00e14054 */
  lVar9 = FUN_008ad5b4(lVar23 + 0x20,&local_168);
  lVar14 = *(long *)(lVar9 + 8);
  *(undefined8 *)(lVar9 + 8) = uVar8;
  if (*(int *)(lVar14 + -4) != 0) {
    pvVar7 = (void *)(lVar14 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar5 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_160._0_4_ = 7;
  local_168 = "SIP/2.0";
                    /* try { // try from 00e12ff8 to 00e12fff has its CatchHandler @ 00e14040 */
  uVar8 = FUN_0121b4a8(&local_168);
  local_160 = CONCAT44(local_160._4_4_,7);
  local_168 = "version";
                    /* try { // try from 00e13014 to 00e1301f has its CatchHandler @ 00e13ffc */
  lVar23 = FUN_008ad5b4(lVar23 + 0x20,&local_168);
  lVar9 = *(long *)(lVar23 + 8);
  *(undefined8 *)(lVar23 + 8) = uVar8;
  if (*(int *)(lVar9 + -4) != 0) {
    pvVar7 = (void *)(lVar9 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar5 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_160 = CONCAT44(local_160._4_4_,5);
  local_168 = "Route";
                    /* try { // try from 00e130c8 to 00e130eb has its CatchHandler @ 00e140d8 */
  uVar6 = FUN_0122bc3c(param_3,&local_168,0xffffffff);
  if (((int)uVar6 < 0) || (lVar23 = *(long *)(*param_3 + (ulong)uVar6 * 8), lVar23 == 0)) {
    lVar23 = FUN_0122c33c();
  }
  local_168 = "Uri";
  local_160 = CONCAT44(local_160._4_4_,3);
                    /* try { // try from 00e13104 to 00e13127 has its CatchHandler @ 00e140d4 */
  uVar6 = FUN_0122bc3c((long *)(lVar23 + 0x10),&local_168,0xffffffff);
  if (((int)uVar6 < 0) ||
     (lVar23 = *(long *)(*(long *)(lVar23 + 0x10) + (ulong)uVar6 * 8), lVar23 == 0)) {
    lVar23 = FUN_0122c33c();
  }
  lVar9 = *param_1;
  lVar23 = lVar23 + 0x20;
  local_80 = 9;
  local_88 = "host-name";
                    /* try { // try from 00e13144 to 00e1316b has its CatchHandler @ 00e14110 */
  lVar14 = FUN_008f6710(lVar23,&local_88);
  lVar9 = lVar9 + 0x20;
  local_168 = "host-name";
  local_160 = CONCAT44(local_160._4_4_,9);
  lVar10 = FUN_008ad5b4(lVar9,&local_168);
  lVar14 = *(long *)(lVar14 + 8);
  if (*(int *)(lVar14 + -4) != 0) {
    FUN_013a0a00(1,lVar14 + -8);
  }
  lVar15 = *(long *)(lVar10 + 8);
  *(long *)(lVar10 + 8) = lVar14;
  if (*(int *)(lVar15 + -4) != 0) {
    pvVar7 = (void *)(lVar15 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar5 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_90 = 4;
  local_98 = &DAT_0029e439;
                    /* try { // try from 00e131cc to 00e131ef has its CatchHandler @ 00e1410c */
  lVar14 = FUN_008f6710(lVar23,&local_98);
  local_168 = "host";
  local_160 = CONCAT44(local_160._4_4_,4);
  lVar10 = FUN_008ad5b4(lVar9,&local_168);
  lVar14 = *(long *)(lVar14 + 8);
  if (*(int *)(lVar14 + -4) != 0) {
    FUN_013a0a00(1,lVar14 + -8);
  }
  lVar15 = *(long *)(lVar10 + 8);
  *(long *)(lVar10 + 8) = lVar14;
  if (*(int *)(lVar15 + -4) != 0) {
    pvVar7 = (void *)(lVar15 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar5 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_a0 = 4;
  local_a8 = &DAT_00277c5c;
                    /* try { // try from 00e13250 to 00e13273 has its CatchHandler @ 00e14108 */
  lVar14 = FUN_008f6710(lVar23,&local_a8);
  local_168 = "port";
  local_160 = CONCAT44(local_160._4_4_,4);
  lVar10 = FUN_008ad5b4(lVar9,&local_168);
  lVar14 = *(long *)(lVar14 + 8);
  if (*(int *)(lVar14 + -4) != 0) {
    FUN_013a0a00(1,lVar14 + -8);
  }
  lVar15 = *(long *)(lVar10 + 8);
  *(long *)(lVar10 + 8) = lVar14;
  if (*(int *)(lVar15 + -4) != 0) {
    pvVar7 = (void *)(lVar15 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar5 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_b0 = 9;
  local_b8 = "transport";
                    /* try { // try from 00e132d4 to 00e132f7 has its CatchHandler @ 00e14104 */
  lVar23 = FUN_008f6710(lVar23,&local_b8);
  local_168 = "transport";
  local_160 = CONCAT44(local_160._4_4_,9);
  lVar9 = FUN_008ad5b4(lVar9,&local_168);
  lVar23 = *(long *)(lVar23 + 8);
  if (*(int *)(lVar23 + -4) != 0) {
    FUN_013a0a00(1,lVar23 + -8);
  }
  lVar14 = *(long *)(lVar9 + 8);
  *(long *)(lVar9 + 8) = lVar23;
  if (*(int *)(lVar14 + -4) != 0) {
    pvVar7 = (void *)(lVar14 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar5 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_c0 = 7;
  local_c8 = "Headers";
                    /* try { // try from 00e13368 to 00e1336f has its CatchHandler @ 00e13ff8 */
  lVar9 = FUN_0081a9b4(*param_1 + 0x10,&local_c8);
  lVar23 = lVar9 + 0x10;
  local_d0 = 0xc;
  local_d8 = "Max-Forwards";
                    /* try { // try from 00e1338c to 00e133b7 has its CatchHandler @ 00e14100 */
  lVar14 = FUN_0081a9b4(lVar23,&local_d8);
  local_168 = "70";
  local_160._0_4_ = 2;
  uVar8 = FUN_0121b4a8(&local_168);
  lVar10 = *(long *)(lVar14 + 8);
  *(undefined8 *)(lVar14 + 8) = uVar8;
  if (*(int *)(lVar10 + -4) != 0) {
    pvVar7 = (void *)(lVar10 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar5 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_e0 = 4;
  local_e8 = &DAT_0027ede6;
                    /* try { // try from 00e133fc to 00e13407 has its CatchHandler @ 00e13ff4 */
  uVar8 = FUN_0081a9b4(lVar23,&local_e8);
  if (param_5 == 0) {
                    /* try { // try from 00e1345c to 00e13463 has its CatchHandler @ 00e13fa0 */
    FUN_00e3516c(&local_168,param_2 + 0x28);
    if (*(int *)(param_4 + 1) == 6) {
      piVar19 = &DAT_002bc31a;
      if ((int *)*param_4 != (int *)0x0) {
        piVar19 = (int *)*param_4;
      }
      if ((*piVar19 == 0x49564e49 && (short)piVar19[1] == 0x4554) &&
         (*(int *)(param_2 + 0x160) != 0)) {
                    /* try { // try from 00e134b4 to 00e134bf has its CatchHandler @ 00e13f4c */
        FUN_0121cbc8(auStack_148,param_2 + 0x158,0,0x7fffffff);
      }
    }
                    /* try { // try from 00e134c0 to 00e134ef has its CatchHandler @ 00e13fd8 */
    FUN_00e11674(&local_188,param_2);
    uVar3 = local_180;
    local_78 = local_188;
    local_188 = (char *)0x0;
    local_180 = 0;
    local_70 = CONCAT44(local_70._4_4_,uVar3);
    FUN_0121c414(&local_178,&local_78);
                    /* try { // try from 00e134f0 to 00e13503 has its CatchHandler @ 00e13f90 */
    FUN_00e14124(&local_168,uVar8,&local_178);
    FUN_0121c4d4(&local_178);
    FUN_008bf8bc(auStack_108);
    FUN_0121c4d4(auStack_118);
    FUN_0121c4d4(auStack_128);
    FUN_008bf8bc(auStack_138);
    FUN_0121c4d4(auStack_148);
    FUN_0121c4d4(auStack_158);
    ppcVar11 = &local_168;
  }
  else {
                    /* try { // try from 00e13410 to 00e1343f has its CatchHandler @ 00e140d0 */
    FUN_00e11674(&local_f8,param_2);
    local_160._0_4_ = local_f0;
    local_168 = local_f8;
    local_f8 = (char *)0x0;
    local_f0 = 0;
    FUN_0121c414(&local_78,&local_168);
                    /* try { // try from 00e13440 to 00e1344f has its CatchHandler @ 00e13fcc */
    FUN_00e14124(param_5,uVar8,&local_78);
    ppcVar11 = &local_78;
  }
  FUN_0121c4d4(ppcVar11);
  local_190 = 8;
  local_198 = "Via-List";
                    /* try { // try from 00e13558 to 00e13563 has its CatchHandler @ 00e13ff0 */
  lVar14 = FUN_0081a9b4(lVar23,&local_198);
  local_1a8 = &DAT_00273bb5;
  local_1a0 = 3;
                    /* try { // try from 00e1357c to 00e13583 has its CatchHandler @ 00e13fec */
  lVar14 = FUN_0081a9b4(lVar14 + 0x10,&local_1a8);
  plVar2 = (long *)&DAT_002bc31a;
  if ((long *)*param_4 != (long *)0x0) {
    plVar2 = (long *)*param_4;
  }
  if (*(int *)(param_4 + 1) == 8) {
    if (*plVar2 != 0x5245545349474552) goto LAB_00e135f4;
LAB_00e1364c:
    local_220 = 0xc;
    local_228 = "Contact-List";
                    /* try { // try from 00e13660 to 00e1366b has its CatchHandler @ 00e13fc4 */
    lVar23 = FUN_0081a9b4(lVar23,&local_228);
    local_238 = "Contact";
    local_230 = 7;
                    /* try { // try from 00e13684 to 00e1368b has its CatchHandler @ 00e13fc0 */
    lVar23 = FUN_0081a9b4(lVar23 + 0x10,&local_238);
    local_240 = 3;
    local_248 = &DAT_002b0821;
                    /* try { // try from 00e136a8 to 00e136af has its CatchHandler @ 00e13fbc */
    lVar10 = FUN_0081a9b4(lVar23 + 0x10,&local_248);
    local_160._0_4_ = *(undefined4 *)(param_2 + 0x40);
    local_168 = "";
    if (*(char **)(param_2 + 0x38) != (char *)0x0) {
      local_168 = *(char **)(param_2 + 0x38);
    }
                    /* try { // try from 00e136cc to 00e136d3 has its CatchHandler @ 00e13fb8 */
    uVar8 = FUN_0121b4a8(&local_168);
    local_160._0_4_ = 4;
    local_168 = "user";
                    /* try { // try from 00e136f0 to 00e136f7 has its CatchHandler @ 00e13fa4 */
    lVar15 = FUN_008ad5b4(lVar10 + 0x20,&local_168);
    lVar16 = *(long *)(lVar15 + 8);
    *(undefined8 *)(lVar15 + 8) = uVar8;
    if (*(int *)(lVar16 + -4) != 0) {
      pvVar7 = (void *)(lVar16 + -8);
      iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar5 == 1) {
        operator_delete__(pvVar7);
      }
    }
    bVar4 = false;
    iVar5 = *(int *)(param_2 + 0x1e0);
    if (iVar5 == 0) goto LAB_00e138ec;
LAB_00e13788:
    if (*(char *)(param_2 + 0x260) != '\0') {
      local_168 = "";
      if (*(char **)(param_2 + 0x1d8) != (char *)0x0) {
        local_168 = *(char **)(param_2 + 0x1d8);
      }
                    /* try { // try from 00e137a4 to 00e137ab has its CatchHandler @ 00e13f88 */
      local_160._0_4_ = iVar5;
      uVar8 = FUN_0121b4a8(&local_168);
      local_168 = "host";
      local_160._0_4_ = 4;
                    /* try { // try from 00e137c0 to 00e137c7 has its CatchHandler @ 00e13f84 */
      lVar15 = FUN_008ad5b4(lVar14 + 0x20,&local_168);
      lVar16 = *(long *)(lVar15 + 8);
      *(undefined8 *)(lVar15 + 8) = uVar8;
      if (*(int *)(lVar16 + -4) != 0) {
        pvVar7 = (void *)(lVar16 + -8);
        iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
        if (iVar5 == 1) {
          operator_delete__(pvVar7);
        }
      }
    }
    if (!bVar4) {
      local_160._0_4_ = *(undefined4 *)(param_2 + 0x1e0);
      local_168 = "";
      if (*(char **)(param_2 + 0x1d8) != (char *)0x0) {
        local_168 = *(char **)(param_2 + 0x1d8);
      }
                    /* try { // try from 00e1385c to 00e13863 has its CatchHandler @ 00e13f78 */
      uVar8 = FUN_0121b4a8(&local_168);
      local_168 = "host";
      local_160._0_4_ = 4;
                    /* try { // try from 00e13878 to 00e1387f has its CatchHandler @ 00e13f74 */
      lVar15 = FUN_008ad5b4(lVar10 + 0x20,&local_168);
      lVar16 = *(long *)(lVar15 + 8);
      *(undefined8 *)(lVar15 + 8) = uVar8;
      if (*(int *)(lVar16 + -4) != 0) {
        pvVar7 = (void *)(lVar16 + -8);
        iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
        if (iVar5 == 1) {
          operator_delete__(pvVar7);
        }
      }
      goto LAB_00e138ec;
    }
    iVar5 = *(int *)(param_2 + 0x1f0);
    if (iVar5 == 0) goto LAB_00e13d4c;
LAB_00e138f4:
    if (*(char *)(param_2 + 0x260) != '\0') {
      local_168 = "";
      if (*(char **)(param_2 + 0x1e8) != (char *)0x0) {
        local_168 = *(char **)(param_2 + 0x1e8);
      }
                    /* try { // try from 00e13910 to 00e13917 has its CatchHandler @ 00e13f80 */
      local_160._0_4_ = iVar5;
      uVar8 = FUN_0121b4a8(&local_168);
      local_160._0_4_ = 4;
      local_168 = "port";
                    /* try { // try from 00e13934 to 00e1393b has its CatchHandler @ 00e13f7c */
      lVar14 = FUN_008ad5b4(lVar14 + 0x20,&local_168);
      lVar15 = *(long *)(lVar14 + 8);
      *(undefined8 *)(lVar14 + 8) = uVar8;
      if (*(int *)(lVar15 + -4) != 0) {
        pvVar7 = (void *)(lVar15 + -8);
        iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
        if (iVar5 == 1) {
          operator_delete__(pvVar7);
        }
      }
    }
    if (bVar4) goto LAB_00e13d4c;
    local_160._0_4_ = *(undefined4 *)(param_2 + 0x1f0);
    local_168 = "";
    if (*(char **)(param_2 + 0x1e8) != (char *)0x0) {
      local_168 = *(char **)(param_2 + 0x1e8);
    }
                    /* try { // try from 00e139c4 to 00e139cb has its CatchHandler @ 00e13f70 */
    uVar8 = FUN_0121b4a8(&local_168);
    local_160._0_4_ = 4;
    local_168 = "port";
                    /* try { // try from 00e139e8 to 00e139ef has its CatchHandler @ 00e13f5c */
    lVar14 = FUN_008ad5b4(lVar10 + 0x20,&local_168);
    lVar10 = *(long *)(lVar14 + 8);
    *(undefined8 *)(lVar14 + 8) = uVar8;
    if (*(int *)(lVar10 + -4) != 0) {
      pvVar7 = (void *)(lVar10 + -8);
      iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar5 == 1) {
        operator_delete__(pvVar7);
      }
    }
  }
  else {
    if (*(int *)(param_4 + 1) == 7) {
      bVar4 = (int)*plVar2 == 0x5353454d && *(int *)((long)plVar2 + 3) == 0x45474153;
    }
    else {
LAB_00e135f4:
      bVar4 = false;
    }
    piVar19 = *(int **)(param_2 + 0x3a8);
    if ((piVar19[-1] == 7) && (*piVar19 == 0x746e6f43 && *(int *)((long)piVar19 + 3) == 0x74636174))
    {
      if (!bVar4) {
                    /* try { // try from 00e13a74 to 00e13a7b has its CatchHandler @ 00e13f48 */
        FUN_0122c3d4(&local_1d8,param_2 + 0x3a8);
        local_1e0 = 0xc;
        local_1e8 = "Contact-List";
                    /* try { // try from 00e13a90 to 00e13a9b has its CatchHandler @ 00e13f38 */
        lVar23 = FUN_0081a9b4(lVar23,&local_1e8);
        local_1f8 = "Contact";
        local_1f0 = 7;
                    /* try { // try from 00e13ab4 to 00e13abb has its CatchHandler @ 00e13f34 */
        puVar12 = (undefined8 *)FUN_0081a9b4(lVar23 + 0x10,&local_1f8);
        uVar8 = *puVar12;
        uVar13 = puVar12[1];
        *puVar12 = local_1d8;
        uVar21 = puVar12[2];
        uVar24 = puVar12[3];
        uVar22 = puVar12[4];
        puVar12[1] = local_1d0;
        puVar12[2] = local_1c8;
        *(undefined4 *)(puVar12 + 3) = (undefined4)local_1c0;
        *(undefined4 *)((long)puVar12 + 0x1c) = local_1c0._4_4_;
        uVar25 = puVar12[5];
        puVar12[4] = local_1b8;
        *(undefined4 *)(puVar12 + 5) = (undefined4)local_1b0;
        *(undefined4 *)((long)puVar12 + 0x2c) = local_1b0._4_4_;
        local_1d8 = uVar8;
        local_1d0 = uVar13;
        local_1c8 = uVar21;
        local_1c0 = uVar24;
        local_1b8 = uVar22;
        local_1b0 = uVar25;
        FUN_0122c6f4(&local_1d8);
      }
      if (*(char *)(param_2 + 0x260) != '\0') {
        local_160 = CONCAT44(local_160._4_4_,3);
        local_168 = "Uri";
                    /* try { // try from 00e13b4c to 00e13b77 has its CatchHandler @ 00e13f50 */
        uVar6 = FUN_0122bc3c((long *)(param_2 + 0x3b8),&local_168,0xffffffff);
        if (((int)uVar6 < 0) ||
           (lVar23 = *(long *)(*(long *)(param_2 + 0x3b8) + (ulong)uVar6 * 8), lVar23 == 0)) {
          lVar23 = FUN_0122c33c();
        }
        local_208 = &DAT_0029e439;
        local_200 = 4;
                    /* try { // try from 00e13b88 to 00e13bb7 has its CatchHandler @ 00e13f58 */
        lVar10 = FUN_008f6710(lVar23 + 0x20,&local_208);
        pcVar17 = *(char **)(lVar10 + 8);
        local_168 = "";
        if (pcVar17 != (char *)0x0) {
          local_168 = pcVar17;
        }
        local_160._0_4_ = *(undefined4 *)(pcVar17 + -4);
        FUN_0121c414(&local_78,&local_168);
        local_218 = &DAT_00277c5c;
        local_210 = 4;
                    /* try { // try from 00e13bc4 to 00e13bf3 has its CatchHandler @ 00e13f54 */
        lVar23 = FUN_008f6710(lVar23 + 0x20,&local_218);
        pcVar17 = *(char **)(lVar23 + 8);
        local_168 = "";
        if (pcVar17 != (char *)0x0) {
          local_168 = pcVar17;
        }
        local_160._0_4_ = *(int *)(pcVar17 + -4);
        FUN_0121c414(&local_178,&local_168);
        if ((int)local_70 != 0) {
          local_160._0_4_ = (int)local_70;
          local_168 = "";
          if (local_78 != (char *)0x0) {
            local_168 = local_78;
          }
                    /* try { // try from 00e13c10 to 00e13c17 has its CatchHandler @ 00e13f20 */
          uVar8 = FUN_0121b4a8(&local_168);
          local_168 = "host";
          local_160._0_4_ = 4;
                    /* try { // try from 00e13c2c to 00e13c33 has its CatchHandler @ 00e13ef0 */
          lVar23 = FUN_008ad5b4(lVar14 + 0x20,&local_168);
          lVar10 = *(long *)(lVar23 + 8);
          *(undefined8 *)(lVar23 + 8) = uVar8;
          if (*(int *)(lVar10 + -4) != 0) {
            pvVar7 = (void *)(lVar10 + -8);
            iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
            if (iVar5 == 1) {
              operator_delete__(pvVar7);
            }
          }
        }
        if (local_170 != 0) {
          local_168 = "";
          if (local_178 != (char *)0x0) {
            local_168 = local_178;
          }
                    /* try { // try from 00e13cb4 to 00e13cbb has its CatchHandler @ 00e13eec */
          uVar8 = FUN_0121b4a8(&local_168);
          local_168 = "port";
          local_160._0_4_ = 4;
                    /* try { // try from 00e13cd0 to 00e13cd7 has its CatchHandler @ 00e13ee8 */
          lVar23 = FUN_008ad5b4(lVar14 + 0x20,&local_168);
          lVar14 = *(long *)(lVar23 + 8);
          *(undefined8 *)(lVar23 + 8) = uVar8;
          if (*(int *)(lVar14 + -4) != 0) {
            pvVar7 = (void *)(lVar14 + -8);
            iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
            if (iVar5 == 1) {
              operator_delete__(pvVar7);
            }
          }
        }
        FUN_0121c4d4(&local_178);
        FUN_0121c4d4(&local_78);
      }
      goto LAB_00e13d4c;
    }
    if (!bVar4) goto LAB_00e1364c;
    lVar10 = 0;
    lVar23 = 0;
    bVar4 = true;
    iVar5 = *(int *)(param_2 + 0x1e0);
    if (iVar5 != 0) goto LAB_00e13788;
LAB_00e138ec:
    iVar5 = *(int *)(param_2 + 0x1f0);
    if (iVar5 != 0) goto LAB_00e138f4;
    if (bVar4) goto LAB_00e13d4c;
  }
                    /* try { // try from 00e13a60 to 00e13a67 has its CatchHandler @ 00e13f8c */
  FUN_01160484(param_2 + 0x2a0,lVar23);
LAB_00e13d4c:
  lVar23 = *param_1;
                    /* try { // try from 00e13d50 to 00e13d67 has its CatchHandler @ 00e140fc */
  FUN_00e14280(param_2,lVar23);
  FUN_00e146ac(param_2,lVar23);
                    /* try { // try from 00e13d68 to 00e13d6f has its CatchHandler @ 00e13fe8 */
  FUN_0110d114(&local_178);
  local_168 = (char *)((long)&local_160 + 4);
  local_78 = (char *)((long)&local_70 + 4);
  local_160 = 0;
  local_70 = 0;
  if (*(int *)(param_2 + 0x170) != 0) {
    local_250 = 0xf;
    local_258 = "Remote-Party-ID";
                    /* try { // try from 00e13dac to 00e13de3 has its CatchHandler @ 00e140e4 */
    uVar8 = FUN_0121cc9c(&local_168,&local_258);
    uVar13 = FUN_0121cbc8(&local_78,param_2 + 0x168,0,0x7fffffff);
    FUN_0111238c(&local_178,lVar9,uVar8,uVar13);
  }
  if (*(int *)(param_2 + 0x180) != 0) {
    local_260 = 0x13;
    local_268 = "P-Asserted-Identity";
                    /* try { // try from 00e13e00 to 00e13e37 has its CatchHandler @ 00e140e0 */
    uVar8 = FUN_0121cc9c(&local_168,&local_268);
    uVar13 = FUN_0121cbc8(&local_78,param_2 + 0x178,0,0x7fffffff);
    FUN_01111384(&local_178,lVar9,uVar8,uVar13);
  }
  if (*(int *)(param_2 + 400) != 0) {
    local_270 = 0x14;
    local_278 = "P-Preferred-Identity";
                    /* try { // try from 00e13e54 to 00e13e8b has its CatchHandler @ 00e140dc */
    uVar8 = FUN_0121cc9c(&local_168,&local_278);
    uVar13 = FUN_0121cbc8(&local_78,param_2 + 0x188,0,0x7fffffff);
    FUN_011113bc(&local_178,lVar9,uVar8,uVar13);
  }
  if (*(long *)(param_2 + 0x578) != 0) {
    local_280 = *(undefined4 *)(param_4 + 1);
    local_288 = &DAT_002bc31a;
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      local_288 = (undefined4 *)*param_4;
    }
                    /* try { // try from 00e13eac to 00e13eb7 has its CatchHandler @ 00e13fc8 */
    FUN_00de8f74(*(long *)(param_2 + 0x578),lVar9,&local_288);
  }
  FUN_0121c4d4(&local_78);
  FUN_0121c4d4(&local_168);
  return;
}

