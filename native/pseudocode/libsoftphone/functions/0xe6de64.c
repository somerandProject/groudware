// rea decompile_all
// name: FUN_00e6de64
// address: 0xe6de64
// body: available
// range: 0xe6de64-0xe6e95b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e6e668) */
/* WARNING: Removing unreachable block (ram,0x00e6e680) */
/* WARNING: Removing unreachable block (ram,0x00e6e3a0) */
/* WARNING: Removing unreachable block (ram,0x00e6e3b8) */
/* WARNING: Removing unreachable block (ram,0x00e6e7d4) */
/* WARNING: Removing unreachable block (ram,0x00e6e7ec) */

void FUN_00e6de64(long *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 in_x7;
  uint uVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  undefined4 uVar16;
  long lVar17;
  undefined *puVar18;
  void *pvVar19;
  long *plVar20;
  undefined *local_1c8;
  undefined *local_1c0;
  undefined4 local_1b8;
  char *local_1b0;
  undefined4 local_1a8;
  char *local_1a0;
  undefined4 local_198;
  char *local_190;
  undefined4 local_188;
  char *local_180;
  undefined4 local_178;
  char *local_170;
  undefined4 local_168;
  char *local_160;
  undefined4 local_158;
  undefined8 local_150;
  undefined4 local_148;
  undefined *local_140;
  undefined4 local_138;
  char *local_130;
  undefined4 local_128;
  long *local_120;
  undefined4 local_118;
  int local_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined6 local_104;
  undefined2 uStack_fe;
  undefined6 uStack_fc;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  ulong uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  long *local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined *local_90;
  undefined8 uStack_88;
  long *local_80;
  int iStack_78;
  undefined4 uStack_74;
  
  uVar9 = FUN_0108f990(0);
  FUN_01092b54(&local_110,"/builds/master/acrobits/siplib/src/Sip_Publication.cpp",0x12b00000036,
               param_1 + 1,0,uVar9);
  if (CONCAT44(uStack_10c,local_110) != 0) {
    local_80 = (long *)0x0;
    iStack_78 = 0;
    uStack_d8 = 3;
    local_e0 = &DAT_0029b1fb;
    uStack_98 = 3;
    uStack_94 = uStack_d4;
    local_90 = (undefined *)0x0;
    uStack_88 = uStack_88 & 0xffffffff00000000;
    local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00e6def0 to 00e6df53 has its CatchHandler @ 00e6ead0 */
    FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_74,iStack_78);
    lVar17 = CONCAT44(uStack_10c,local_110) + 0x40;
    local_b0 = local_80;
    FUN_0117db64(lVar17,&local_b0);
    local_b8 = 0x25;
    local_c0 = "Sip::Publication::writePublishRequest";
    uStack_c8 = uStack_88;
    local_d0 = local_90;
    FUN_0117d7a0(lVar17,&local_c0,&local_d0);
    FUN_0117dc58(lVar17,&local_e0);
    uVar4 = *(uint *)(param_1 + 4);
    if (uVar4 < 6) {
      local_a0 = (&PTR_s_NotPublished_013e9318)[(int)uVar4];
      uVar16 = *(undefined4 *)(&DAT_002d9d34 + (long)(int)uVar4 * 4);
    }
    else {
      uVar16 = 3;
      local_a0 = &DAT_002873af;
    }
    _uStack_98 = CONCAT44(uStack_94,uVar16);
    local_90 = &DAT_0029b1fb;
    uStack_88 = CONCAT44(uStack_88._4_4_,3);
    iStack_78 = 5;
    local_80 = (long *)0x2c6e94;
                    /* try { // try from 00e6dfb0 to 00e6dfc3 has its CatchHandler @ 00e6e964 */
    FUN_008bcf9c(&local_110,&local_80,&local_90,&local_a0);
  }
  FUN_0109275c(&local_110);
  iVar8 = (int)param_1[4];
  bVar5 = false;
  if (iVar8 == 1) {
    bVar6 = false;
    if (*(int *)((long)param_1 + 0x24) == 2) {
      if (*(int *)(param_1[3] + 0xa8) == 0) {
LAB_00e6e078:
        bVar5 = false;
      }
      else {
        iVar7 = (int)param_1[0x2c];
        puVar2 = &DAT_002bc31a;
        if ((undefined4 *)param_1[0x2b] != (undefined4 *)0x0) {
          puVar2 = (undefined4 *)param_1[0x2b];
        }
        puVar3 = &DAT_002bc31a;
        if ((undefined4 *)param_1[0x33] != (undefined4 *)0x0) {
          puVar3 = (undefined4 *)param_1[0x33];
        }
        if ((iVar7 != (int)param_1[0x34]) ||
           ((iVar7 != 0 && (iVar7 = memcmp(puVar2,puVar3,(long)iVar7), iVar7 != 0))))
        goto LAB_00e6e078;
        iVar7 = (int)param_1[0x2e];
        puVar2 = &DAT_002bc31a;
        if ((undefined4 *)param_1[0x2d] != (undefined4 *)0x0) {
          puVar2 = (undefined4 *)param_1[0x2d];
        }
        puVar3 = &DAT_002bc31a;
        if ((undefined4 *)param_1[0x35] != (undefined4 *)0x0) {
          puVar3 = (undefined4 *)param_1[0x35];
        }
        if (iVar7 != (int)param_1[0x36]) goto LAB_00e6e078;
        if (iVar7 == 0) {
          bVar5 = true;
        }
        else {
          iVar7 = memcmp(puVar2,puVar3,(long)iVar7);
          bVar5 = iVar7 == 0;
        }
      }
      if (*(int *)(param_1[3] + 0xa8) == 0) {
        bVar6 = false;
      }
      else {
        iVar7 = (int)param_1[0x2c];
        puVar2 = &DAT_002bc31a;
        if ((undefined4 *)param_1[0x2b] != (undefined4 *)0x0) {
          puVar2 = (undefined4 *)param_1[0x2b];
        }
        puVar3 = &DAT_002bc31a;
        if ((undefined4 *)param_1[0x33] != (undefined4 *)0x0) {
          puVar3 = (undefined4 *)param_1[0x33];
        }
        if ((iVar7 == (int)param_1[0x34]) &&
           ((iVar7 == 0 || (iVar7 = memcmp(puVar2,puVar3,(long)iVar7), iVar7 == 0)))) {
          iVar7 = (int)param_1[0x2e];
          puVar2 = &DAT_002bc31a;
          if ((undefined4 *)param_1[0x2d] != (undefined4 *)0x0) {
            puVar2 = (undefined4 *)param_1[0x2d];
          }
          puVar3 = &DAT_002bc31a;
          if ((undefined4 *)param_1[0x35] != (undefined4 *)0x0) {
            puVar3 = (undefined4 *)param_1[0x35];
          }
          if (iVar7 != (int)param_1[0x36]) goto LAB_00e6e108;
          if (iVar7 == 0) {
            bVar6 = true;
          }
          else {
            iVar7 = memcmp(puVar2,puVar3,(long)iVar7);
            bVar6 = iVar7 == 0;
          }
        }
        else {
LAB_00e6e108:
          bVar6 = false;
        }
        bVar6 = (bool)(bVar6 ^ 1);
      }
    }
  }
  else {
    bVar6 = false;
  }
  lVar17 = *param_1;
  local_108 = 7;
  local_110 = 0x2944ff;
  uStack_10c = 0;
  FUN_0121c414(&local_80,&local_110);
  uVar4 = *(uint *)(lVar17 + 0x914);
  iVar7 = (*(int *)(lVar17 + 0x910) - uVar4) + 0x80;
  iVar15 = (int)uVar4 % 0x80;
  iVar1 = 0x80 - iVar15;
  if (iVar7 <= 0x80 - iVar15) {
    iVar1 = iVar7;
  }
  uVar12 = uVar4;
  if ((iVar1 == 0) &&
     (iVar7 = *(int *)(lVar17 + 0x910) + 1, *(int *)(lVar17 + 0x910) = iVar7, iVar7 == 0x80)) {
    uVar12 = uVar4 - 0x80;
    *(undefined4 *)(lVar17 + 0x910) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar12) {
      uVar4 = uVar12;
    }
    iVar15 = uVar12 - (uVar4 & 0xffffff80);
  }
  *(char **)(lVar17 + (long)iVar15 * 8 + 0x918) = "newRequest";
  *(uint *)(lVar17 + 0x914) = uVar12 + 1;
                    /* try { // try from 00e6e1d0 to 00e6e1e3 has its CatchHandler @ 00e6ea74 */
  FUN_00e12e44(&local_a0,lVar17,lVar17 + 0x330,&local_80,0);
  FUN_0121c4d4(&local_80);
  iStack_78 = 3;
  local_80 = (long *)&DAT_002b0821;
                    /* try { // try from 00e6e200 to 00e6e207 has its CatchHandler @ 00e6ea6c */
  local_90 = (undefined *)FUN_0121b4a8(&local_80);
                    /* try { // try from 00e6e20c to 00e6e217 has its CatchHandler @ 00e6ea38 */
  FUN_0122c578(&local_110,&local_90);
  if (*(int *)(local_90 + -4) != 0) {
    puVar18 = local_90 + -8;
    iVar7 = FUN_013a0a00(0xffffffff,puVar18);
    if (iVar7 == 1) {
      operator_delete__(puVar18);
    }
  }
  lVar17 = param_1[3];
                    /* try { // try from 00e6e24c to 00e6e277 has its CatchHandler @ 00e6eab4 */
  FUN_00e11674(&local_120,*param_1);
  iStack_78 = local_118;
  local_80 = local_120;
  local_120 = (long *)0x0;
  local_118 = 0;
  FUN_0121c414(&local_90,&local_80);
                    /* try { // try from 00e6e278 to 00e6e287 has its CatchHandler @ 00e6ea28 */
  FUN_00e35318(lVar17,&local_110,&local_90);
  FUN_0121c4d4(&local_90);
  puVar18 = local_a0;
  lVar17 = *param_1;
  uVar4 = *(uint *)(lVar17 + 0x914);
  iVar7 = (*(int *)(lVar17 + 0x910) - uVar4) + 0x80;
  iVar15 = (int)uVar4 % 0x80;
  iVar1 = 0x80 - iVar15;
  if (iVar7 <= 0x80 - iVar15) {
    iVar1 = iVar7;
  }
  uVar12 = uVar4;
  if ((iVar1 == 0) &&
     (iVar7 = *(int *)(lVar17 + 0x910) + 1, *(int *)(lVar17 + 0x910) = iVar7, iVar7 == 0x80)) {
    uVar12 = uVar4 - 0x80;
    *(undefined4 *)(lVar17 + 0x910) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar12) {
      uVar4 = uVar12;
    }
    iVar15 = uVar12 - (uVar4 & 0xffffff80);
  }
  local_90 = (undefined *)((long)&uStack_88 + 4);
  *(char **)(lVar17 + (long)iVar15 * 8 + 0x918) = "formatUri";
  *(uint *)(lVar17 + 0x914) = uVar12 + 1;
  uStack_88 = 0;
                    /* try { // try from 00e6e328 to 00e6e333 has its CatchHandler @ 00e6ea24 */
  FUN_0110a480(&local_90,&local_110,lVar17 + 0x90);
                    /* try { // try from 00e6e334 to 00e6e33b has its CatchHandler @ 00e6ea20 */
  uVar9 = FUN_0121b69c(&local_90);
  iStack_78 = 3;
  local_80 = (long *)&DAT_0028a69f;
                    /* try { // try from 00e6e358 to 00e6e35f has its CatchHandler @ 00e6e9f0 */
  lVar17 = FUN_008ad5b4(puVar18 + 0x20,&local_80);
  lVar13 = *(long *)(lVar17 + 8);
  *(undefined8 *)(lVar17 + 8) = uVar9;
  if (*(int *)(lVar13 + -4) != 0) {
    pvVar19 = (void *)(lVar13 + -8);
    iVar7 = FUN_013a0a00(0xffffffff,pvVar19);
    if (iVar7 == 1) {
      operator_delete__(pvVar19);
    }
  }
  FUN_0121c4d4(&local_90);
  FUN_0122c6f4(&local_110);
  local_128 = 7;
  local_130 = "Headers";
                    /* try { // try from 00e6e3f0 to 00e6e3f7 has its CatchHandler @ 00e6e9e8 */
  lVar17 = FUN_0081a9b4(local_a0 + 0x10,&local_130);
  lVar13 = param_1[3];
  lVar17 = lVar17 + 0x10;
  local_138 = 2;
  local_140 = &DAT_0027ef35;
                    /* try { // try from 00e6e414 to 00e6e41f has its CatchHandler @ 00e6e9e0 */
  uVar10 = FUN_0081a9b4(lVar17,&local_140);
                    /* try { // try from 00e6e428 to 00e6e453 has its CatchHandler @ 00e6eaac */
  FUN_00e11674(&local_150,*param_1);
  local_108 = local_148;
  uVar9 = local_150;
  local_150 = 0;
  local_148 = 0;
  local_110 = (int)uVar9;
  uStack_10c = (undefined4)((ulong)uVar9 >> 0x20);
  FUN_0121c414(&local_80,&local_110);
                    /* try { // try from 00e6e454 to 00e6e463 has its CatchHandler @ 00e6e9d0 */
  FUN_00e14124(lVar13,uVar10,&local_80);
  FUN_0121c4d4(&local_80);
  iVar7 = 1;
  if (iVar8 == 3) {
    plVar20 = (long *)&DAT_002930b0;
  }
  else {
    local_104 = 0;
    uStack_10c = 0;
    local_108 = 0;
    uStack_fe = 0;
    uStack_fc = 0;
    local_110 = 1;
                    /* try { // try from 00e6e49c to 00e6e4a3 has its CatchHandler @ 00e6e95c */
    FUN_0104f968(&local_110,(int)param_1[8]);
    plVar20 = (long *)((ulong)&local_110 | 4);
    iVar7 = local_110 + -1;
  }
  local_158 = 7;
  local_160 = "Expires";
                    /* try { // try from 00e6e4c4 to 00e6e4e3 has its CatchHandler @ 00e6eaa0 */
  lVar13 = FUN_0081a9b4(lVar17,&local_160);
  local_80 = plVar20;
  iStack_78 = iVar7;
  uVar9 = FUN_0121b4a8(&local_80);
  lVar14 = *(long *)(lVar13 + 8);
  *(undefined8 *)(lVar13 + 8) = uVar9;
  if (*(int *)(lVar14 + -4) != 0) {
    pvVar19 = (void *)(lVar14 + -8);
    iVar7 = FUN_013a0a00(0xffffffff,pvVar19);
    if (iVar7 == 1) {
      operator_delete__(pvVar19);
    }
  }
  lVar14 = param_1[3];
  local_170 = "Call-ID";
  local_168 = 7;
                    /* try { // try from 00e6e538 to 00e6e567 has its CatchHandler @ 00e6ea98 */
  lVar13 = FUN_0081a9b4(lVar17,&local_170);
  plVar20 = *(long **)(lVar14 + 0x80);
  iStack_78 = *(undefined4 *)(lVar14 + 0x88);
  local_80 = (long *)&DAT_002bc31a;
  if (plVar20 != (long *)0x0) {
    local_80 = plVar20;
  }
  uVar9 = FUN_0121b4a8(&local_80);
  lVar14 = *(long *)(lVar13 + 8);
  *(undefined8 *)(lVar13 + 8) = uVar9;
  if (*(int *)(lVar14 + -4) != 0) {
    pvVar19 = (void *)(lVar14 + -8);
    iVar7 = FUN_013a0a00(0xffffffff,pvVar19);
    if (iVar7 == 1) {
      operator_delete__(pvVar19);
    }
  }
  local_178 = 0xc;
  local_180 = "Contact-List";
                    /* try { // try from 00e6e5ac to 00e6e5b7 has its CatchHandler @ 00e6e9c8 */
  FUN_0122b744(lVar17,&local_180);
  local_188 = 5;
  local_190 = "Event";
                    /* try { // try from 00e6e5cc to 00e6e5d7 has its CatchHandler @ 00e6e9c0 */
  lVar13 = FUN_0081a9b4(lVar17,&local_190);
  plVar20 = *(long **)(param_1[3] + 0x70);
  iStack_78 = *(undefined4 *)(param_1[3] + 0x78);
  local_80 = (long *)&DAT_002bc31a;
  if (plVar20 != (long *)0x0) {
    local_80 = plVar20;
  }
                    /* try { // try from 00e6e5f8 to 00e6e5ff has its CatchHandler @ 00e6e9b8 */
  uVar9 = FUN_0121b4a8(&local_80);
  iStack_78 = 7;
  local_80 = (long *)0x2b117d;
                    /* try { // try from 00e6e61c to 00e6e623 has its CatchHandler @ 00e6e9a4 */
  lVar13 = FUN_008ad5b4(lVar13 + 0x20,&local_80);
  lVar14 = *(long *)(lVar13 + 8);
  *(undefined8 *)(lVar13 + 8) = uVar9;
  if (*(int *)(lVar14 + -4) != 0) {
    pvVar19 = (void *)(lVar14 + -8);
    iVar7 = FUN_013a0a00(0xffffffff,pvVar19);
    if (iVar7 == 1) {
      operator_delete__(pvVar19);
    }
  }
  if (!(bool)(iVar8 == 1 & ((bVar5 | bVar6) ^ 1U))) {
    lVar14 = param_1[3];
    local_1a0 = "SIP-If-Match";
    local_198 = 0xc;
                    /* try { // try from 00e6e6a8 to 00e6e6d7 has its CatchHandler @ 00e6e99c */
    lVar13 = FUN_0081a9b4(lVar17,&local_1a0);
    plVar20 = *(long **)(lVar14 + 0xa0);
    iStack_78 = *(undefined4 *)(lVar14 + 0xa8);
    local_80 = (long *)&DAT_002bc31a;
    if (plVar20 != (long *)0x0) {
      local_80 = plVar20;
    }
    uVar9 = FUN_0121b4a8(&local_80);
    lVar14 = *(long *)(lVar13 + 8);
    *(undefined8 *)(lVar13 + 8) = uVar9;
    if (*(int *)(lVar14 + -4) != 0) {
      pvVar19 = (void *)(lVar14 + -8);
      iVar8 = FUN_013a0a00(0xffffffff,pvVar19);
      if (iVar8 == 1) {
        operator_delete__(pvVar19);
      }
    }
    if (!bVar6) goto LAB_00e6e870;
  }
                    /* try { // try from 00e6e714 to 00e6e733 has its CatchHandler @ 00e6ea90 */
  FUN_0121cbc8(param_1 + 0x2f,param_1 + 0x2b,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x31,param_1 + 0x2d,0,0x7fffffff);
  local_1a8 = 0xc;
  local_1b0 = "Content-Type";
                    /* try { // try from 00e6e748 to 00e6e753 has its CatchHandler @ 00e6e984 */
  lVar17 = FUN_0081a9b4(lVar17,&local_1b0);
  iStack_78 = (int)param_1[0x30];
  local_80 = (long *)&DAT_002bc31a;
  if ((long *)param_1[0x2f] != (long *)0x0) {
    local_80 = (long *)param_1[0x2f];
  }
                    /* try { // try from 00e6e770 to 00e6e777 has its CatchHandler @ 00e6e97c */
  uVar9 = FUN_0121b4a8(&local_80);
  iStack_78 = 4;
  local_80 = (long *)&DAT_002bf363;
                    /* try { // try from 00e6e794 to 00e6e79b has its CatchHandler @ 00e6e968 */
  lVar17 = FUN_008ad5b4(lVar17 + 0x20,&local_80);
  lVar13 = *(long *)(lVar17 + 8);
  *(undefined8 *)(lVar17 + 8) = uVar9;
  if (*(int *)(lVar13 + -4) != 0) {
    pvVar19 = (void *)(lVar13 + -8);
    iVar8 = FUN_013a0a00(0xffffffff,pvVar19);
    if (iVar8 == 1) {
      operator_delete__(pvVar19);
    }
  }
  local_1b8 = 4;
  local_1c0 = &DAT_0029a3d5;
                    /* try { // try from 00e6e814 to 00e6e83f has its CatchHandler @ 00e6ea88 */
  lVar17 = FUN_0081a9b4(local_a0 + 0x10,&local_1c0);
  iStack_78 = (int)param_1[0x32];
  local_80 = (long *)&DAT_002bc31a;
  if ((long *)param_1[0x31] != (long *)0x0) {
    local_80 = (long *)param_1[0x31];
  }
  uVar9 = FUN_0121b4a8(&local_80);
  lVar13 = *(long *)(lVar17 + 8);
  *(undefined8 *)(lVar17 + 8) = uVar9;
  if (*(int *)(lVar13 + -4) != 0) {
    pvVar19 = (void *)(lVar13 + -8);
    iVar8 = FUN_013a0a00(0xffffffff,pvVar19);
    if (iVar8 == 1) {
      operator_delete__(pvVar19);
    }
  }
LAB_00e6e870:
  local_1c8 = local_a0;
  local_a0 = (undefined *)0x0;
                    /* try { // try from 00e6e880 to 00e6e8b3 has its CatchHandler @ 00e6e98c */
  FUN_00e6ed8c(&local_80,*param_1,&local_1c8,param_1,&LAB_00e6ee90,0,&LAB_00e6ef24,0,in_x7,
               &LAB_00e6f670,0);
  plVar20 = local_80;
  local_80 = (long *)0x0;
  plVar11 = (long *)param_1[0xb];
  param_1[0xb] = (long)plVar20;
  if (((plVar11 != plVar20) && (plVar11 != (long *)0x0)) &&
     ((**(code **)(*plVar11 + 8))(), local_80 != (long *)0x0)) {
    (**(code **)(*local_80 + 8))();
  }
  puVar18 = local_1c8;
  local_80 = (long *)0xffffffffffffffff;
  if (local_1c8 != (undefined *)0x0) {
    FUN_0122c6f4(local_1c8);
    operator_delete(puVar18);
  }
  puVar18 = local_a0;
  local_1c8 = (undefined *)0xffffffffffffffff;
  if (local_a0 != (undefined *)0x0) {
    FUN_0122c6f4(local_a0);
    operator_delete(puVar18);
  }
  return;
}

