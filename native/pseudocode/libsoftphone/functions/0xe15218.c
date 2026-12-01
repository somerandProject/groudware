// rea decompile_all
// name: FUN_00e15218
// address: 0xe15218
// body: available
// range: 0xe15218-0xe15f0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e15674) */
/* WARNING: Removing unreachable block (ram,0x00e1568c) */
/* WARNING: Removing unreachable block (ram,0x00e15bb4) */
/* WARNING: Removing unreachable block (ram,0x00e15bcc) */

void FUN_00e15218(undefined8 *param_1,long param_2,long *param_3,long *param_4,long param_5,
                 long param_6)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  undefined4 *puVar13;
  long lVar14;
  undefined4 *puVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  void *pvVar21;
  long *plVar22;
  ulong uVar23;
  undefined8 uVar24;
  undefined8 *local_288;
  undefined8 *local_280;
  char *local_278;
  undefined4 local_270;
  char *local_268;
  undefined4 local_260;
  char *local_258;
  undefined4 local_250;
  void *local_248;
  char *local_240;
  undefined4 local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined *local_220;
  undefined4 local_218;
  char *local_210;
  undefined4 local_208;
  undefined *local_200;
  undefined4 local_1f8;
  undefined1 *local_1f0;
  undefined8 uStack_1e8;
  int local_1e0;
  undefined4 uStack_1dc;
  undefined4 local_1d8;
  undefined1 local_1d4 [6];
  undefined2 uStack_1ce;
  undefined6 uStack_1cc;
  char *local_1b0;
  undefined4 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  char *local_190;
  undefined4 local_188;
  undefined *local_180;
  undefined4 local_178;
  long *local_170;
  int local_168;
  char *local_160;
  undefined4 local_158;
  undefined *local_150;
  undefined4 local_148;
  char *local_140;
  undefined4 local_138;
  char *local_130;
  undefined4 local_128;
  char *local_120;
  undefined4 local_118;
  undefined *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  undefined *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  undefined *local_d0;
  undefined4 local_c8;
  undefined *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  undefined8 *local_80;
  undefined4 *local_78;
  int local_70;
  
  uVar20 = *(uint *)(param_2 + 0x914);
  iVar2 = (*(int *)(param_2 + 0x910) - uVar20) + 0x80;
  iVar18 = (int)uVar20 % 0x80;
  iVar17 = 0x80 - iVar18;
  if (iVar2 <= 0x80 - iVar18) {
    iVar17 = iVar2;
  }
  uVar16 = uVar20;
  if ((iVar17 == 0) &&
     (iVar2 = *(int *)(param_2 + 0x910) + 1, *(int *)(param_2 + 0x910) = iVar2, iVar2 == 0x80)) {
    uVar16 = uVar20 - 0x80;
    *(undefined4 *)(param_2 + 0x910) = 0;
    uVar20 = uVar20 - 1;
    if (-1 < (int)uVar16) {
      uVar20 = uVar16;
    }
    iVar18 = uVar16 - (uVar20 & 0xffffff80);
  }
  *(char **)(param_2 + (long)iVar18 * 8 + 0x918) = "createDialog";
  *(uint *)(param_2 + 0x914) = uVar16 + 1;
  FUN_00e16114(param_2,0);
  pvVar3 = operator_new(0x68);
                    /* try { // try from 00e152e8 to 00e152ef has its CatchHandler @ 00e1609c */
  FUN_00e0ee88(pvVar3,param_2);
  *param_1 = pvVar3;
                    /* try { // try from 00e152f4 to 00e152ff has its CatchHandler @ 00e16094 */
  puVar4 = operator_new(0x128);
  puVar4[2] = 0;
  *puVar4 = pvVar3;
  puVar4[1] = (long)puVar4 + 0x14;
  *(undefined4 *)((long)puVar4 + 100) = 0;
  *(undefined1 *)((long)puVar4 + 0x74) = 0;
  puVar4[0xd] = (undefined1 *)((long)puVar4 + 0x74);
  puVar4[5] = 1;
  puVar4[4] = 0;
  puVar4[6] = 0;
  puVar4[7] = 0;
  *(undefined1 *)((long)puVar4 + 0x84) = 0;
  puVar4[0xf] = (undefined1 *)((long)puVar4 + 0x84);
  *(undefined4 *)(puVar4 + 8) = 0;
  puVar4[10] = 0;
  puVar4[0xb] = 0;
  *(undefined1 *)((long)puVar4 + 0x94) = 0;
  puVar4[0x11] = (undefined1 *)((long)puVar4 + 0x94);
  puVar4[9] = 0;
  *(undefined1 *)(puVar4 + 0xc) = 0;
  *(undefined4 *)(puVar4 + 0xe) = 0;
  *(undefined4 *)(puVar4 + 0x10) = 0;
  *(undefined4 *)(puVar4 + 0x12) = 0;
  *(undefined4 *)(puVar4 + 0x13) = 0;
  puVar4[0x14] = (long)puVar4 + 0xac;
  puVar4[0x15] = 0;
  puVar4[0x24] = 0;
  puVar4[0x17] = 0;
  puVar4[0x16] = 0;
  puVar4[0x19] = 0;
  puVar4[0x18] = 0;
  puVar4[0x1b] = 0;
  puVar4[0x1a] = 0;
  *(undefined8 *)((long)puVar4 + 0xe7) = 0;
  *(undefined8 *)((long)puVar4 + 0xdf) = 0;
  plVar5 = *(long **)(param_5 + 0x28);
  plVar22 = puVar4 + 3;
  *plVar22 = (long)puVar4 + 0x24;
  puVar4[0x1f] = 0;
  puVar4[0x1e] = 0;
  puVar4[0x21] = 0;
  puVar4[0x20] = 0;
  *(undefined8 *)((long)puVar4 + 0x117) = 0;
  *(undefined8 *)((long)puVar4 + 0x10f) = 0;
  local_80 = puVar4;
  if (plVar5 == (long *)0x0) {
    plVar5 = *(long **)(param_6 + 0x28);
    if (plVar5 != (long *)0x0) goto LAB_00e153fc;
  }
  else {
                    /* try { // try from 00e153b4 to 00e1540f has its CatchHandler @ 00e160c0 */
    uVar6 = (**(code **)(*plVar5 + 8))(plVar5,puVar4 + 0x19);
    plVar12 = (long *)puVar4[0x24];
    plVar5 = *(long **)(param_6 + 0x28);
    puVar4[0x1e] = uVar6;
    if (plVar12 != plVar5) {
      if (plVar12 != (long *)0x0) {
        (**(code **)(*plVar12 + 0x18))(plVar12,puVar4 + 0x1f);
        plVar5 = *(long **)(param_6 + 0x28);
        puVar4[0x24] = 0;
      }
LAB_00e153fc:
      if (plVar5 != (long *)0x0) {
        uVar6 = (**(code **)(*plVar5 + 8))(plVar5,puVar4 + 0x1f);
        puVar4[0x24] = uVar6;
      }
    }
  }
  local_88 = 7;
  local_90 = "Headers";
                    /* try { // try from 00e15430 to 00e15437 has its CatchHandler @ 00e1608c */
  lVar7 = FUN_0081a9b4(*param_3 + 0x10,&local_90);
  lVar7 = lVar7 + 0x10;
  local_a0 = &DAT_0027ede6;
  local_98 = 4;
                    /* try { // try from 00e15450 to 00e1545b has its CatchHandler @ 00e16084 */
  lVar8 = FUN_0081a9b4(lVar7,&local_a0);
  local_b0 = "Params";
  local_a8 = 6;
                    /* try { // try from 00e15474 to 00e1547b has its CatchHandler @ 00e1607c */
  lVar8 = FUN_0081a9b4(lVar8 + 0x10,&local_b0);
  local_c0 = &DAT_0027999c;
  local_b8 = 3;
                    /* try { // try from 00e15494 to 00e1549b has its CatchHandler @ 00e16074 */
  lVar8 = FUN_008ad5b4(lVar8 + 0x20,&local_c0);
  if (*(int *)(*(long *)(lVar8 + 8) + -4) == 0) {
                    /* try { // try from 00e15594 to 00e1559f has its CatchHandler @ 00e15f84 */
    FUN_00e14cbc(&local_1e0,param_2);
    FUN_0121cd54(plVar22,&local_1e0,0,0x7fffffff);
    FUN_0121c4d4(&local_1e0);
    local_d0 = &DAT_0027ede6;
    local_c8 = 4;
                    /* try { // try from 00e155c8 to 00e155d3 has its CatchHandler @ 00e15f7c */
    lVar8 = FUN_0081a9b4(lVar7,&local_d0);
    local_e0 = "Params";
    local_d8 = 6;
                    /* try { // try from 00e155e4 to 00e155eb has its CatchHandler @ 00e15f74 */
    lVar8 = FUN_0081a9b4(lVar8 + 0x10,&local_e0);
    puVar15 = &DAT_002bc31a;
    if ((undefined4 *)puVar4[3] != (undefined4 *)0x0) {
      puVar15 = (undefined4 *)puVar4[3];
    }
    local_1d8 = *(undefined4 *)(puVar4 + 4);
    local_1e0 = (int)puVar15;
    uStack_1dc = (undefined4)((ulong)puVar15 >> 0x20);
                    /* try { // try from 00e15610 to 00e15617 has its CatchHandler @ 00e15f6c */
    uVar6 = FUN_0121b4a8(&local_1e0);
    local_1e0 = 0x27999c;
    uStack_1dc = 0;
    local_1d8 = 3;
                    /* try { // try from 00e1562c to 00e15633 has its CatchHandler @ 00e15f38 */
    lVar8 = FUN_008ad5b4(lVar8 + 0x20,&local_1e0);
    lVar9 = *(long *)(lVar8 + 8);
    *(undefined8 *)(lVar8 + 8) = uVar6;
    if (*(int *)(lVar9 + -4) != 0) {
      pvVar3 = (void *)(lVar9 + -8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar3);
      if (iVar2 == 1) {
        operator_delete__(pvVar3);
      }
    }
  }
  else {
    local_f0 = &DAT_0027ede6;
    local_e8 = 4;
                    /* try { // try from 00e154b4 to 00e154bf has its CatchHandler @ 00e15ffc */
    lVar8 = FUN_0081a9b4(lVar7,&local_f0);
    local_100 = "Params";
    local_f8 = 6;
                    /* try { // try from 00e154d0 to 00e154d7 has its CatchHandler @ 00e15ff4 */
    lVar8 = FUN_0081a9b4(lVar8 + 0x10,&local_100);
    local_110 = &DAT_0027999c;
    local_108 = 3;
                    /* try { // try from 00e154e8 to 00e1551b has its CatchHandler @ 00e160b8 */
    lVar8 = FUN_008ad5b4(lVar8 + 0x20,&local_110);
    puVar13 = *(undefined4 **)(lVar8 + 8);
    puVar15 = &DAT_002bc31a;
    if (puVar13 != (undefined4 *)0x0) {
      puVar15 = puVar13;
    }
    local_1d8 = puVar13[-1];
    local_1e0 = (int)puVar15;
    uStack_1dc = (undefined4)((ulong)puVar15 >> 0x20);
    FUN_0121cc9c(plVar22,&local_1e0);
  }
  local_118 = 7;
  local_120 = "Call-ID";
                    /* try { // try from 00e15530 to 00e1553b has its CatchHandler @ 00e1606c */
  lVar8 = FUN_0081a9b4(lVar7,&local_120);
  if (*(int *)(*(long *)(lVar8 + 8) + -4) == 0) {
                    /* try { // try from 00e1569c to 00e156a7 has its CatchHandler @ 00e15f30 */
    FUN_00e14b14(&local_78,param_2);
    puVar4 = (undefined8 *)FUN_0121cd54(local_80 + 1,&local_78,0,0x7fffffff);
    local_130 = "Call-ID";
    local_128 = 7;
                    /* try { // try from 00e156d0 to 00e15707 has its CatchHandler @ 00e16014 */
    lVar8 = FUN_0081a9b4(lVar7,&local_130);
    puVar15 = &DAT_002bc31a;
    if ((undefined4 *)*puVar4 != (undefined4 *)0x0) {
      puVar15 = (undefined4 *)*puVar4;
    }
    local_1d8 = *(undefined4 *)(puVar4 + 1);
    local_1e0 = (int)puVar15;
    uStack_1dc = (undefined4)((ulong)puVar15 >> 0x20);
    uVar6 = FUN_0121b4a8(&local_1e0);
    lVar9 = *(long *)(lVar8 + 8);
    *(undefined8 *)(lVar8 + 8) = uVar6;
    if (*(int *)(lVar9 + -4) != 0) {
      pvVar3 = (void *)(lVar9 + -8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar3);
      if (iVar2 == 1) {
        operator_delete__(pvVar3);
      }
    }
    FUN_0121c4d4(&local_78);
  }
  else {
    local_140 = "Call-ID";
    local_138 = 7;
                    /* try { // try from 00e15554 to 00e1558f has its CatchHandler @ 00e160b0 */
    lVar8 = FUN_0081a9b4(lVar7,&local_140);
    puVar13 = *(undefined4 **)(lVar8 + 8);
    puVar15 = &DAT_002bc31a;
    if (puVar13 != (undefined4 *)0x0) {
      puVar15 = puVar13;
    }
    local_1d8 = puVar13[-1];
    local_1e0 = (int)puVar15;
    uStack_1dc = (undefined4)((ulong)puVar15 >> 0x20);
    FUN_0121cc9c(local_80 + 1,&local_1e0);
  }
  local_148 = 4;
  local_150 = &DAT_002caaa5;
                    /* try { // try from 00e15754 to 00e1575f has its CatchHandler @ 00e16064 */
  lVar8 = FUN_0081a9b4(lVar7,&local_150);
  local_158 = 6;
  local_160 = "method";
                    /* try { // try from 00e15780 to 00e1579f has its CatchHandler @ 00e160c8 */
  lVar9 = FUN_008ad5b4(*param_3 + 0x20,&local_160);
  local_1e0 = 0x26cc2c;
  uStack_1dc = 0;
  local_1d8 = 6;
  lVar10 = FUN_008ad5b4(lVar8 + 0x20,&local_1e0);
  lVar9 = *(long *)(lVar9 + 8);
  if (*(int *)(lVar9 + -4) != 0) {
    FUN_013a0a00(1,lVar9 + -8);
  }
  lVar14 = *(long *)(lVar10 + 8);
  *(long *)(lVar10 + 8) = lVar9;
  if (*(int *)(lVar14 + -4) != 0) {
    pvVar3 = (void *)(lVar14 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar3);
    if (iVar2 == 1) {
      operator_delete__(pvVar3);
    }
  }
  local_1d4 = (undefined1  [6])0x0;
  uStack_1dc = 0;
  local_1d8 = 0;
  uStack_1ce = 0;
  uStack_1cc = 0;
  local_1e0 = 1;
  local_80[5] = local_80[5] + 1;
                    /* try { // try from 00e15818 to 00e1581f has its CatchHandler @ 00e1605c */
  FUN_0104fb8c(&local_1e0);
  local_78 = (undefined4 *)((ulong)&local_1e0 | 4);
  local_70 = local_1e0 + -1;
                    /* try { // try from 00e15834 to 00e1583b has its CatchHandler @ 00e16054 */
  uVar6 = FUN_0121b4a8(&local_78);
  lVar9 = *(long *)(lVar8 + 8);
  *(undefined8 *)(lVar8 + 8) = uVar6;
  if (*(int *)(lVar9 + -4) != 0) {
    pvVar3 = (void *)(lVar9 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar3);
    if (iVar2 == 1) {
      operator_delete__(pvVar3);
    }
  }
                    /* try { // try from 00e1586c to 00e15873 has its CatchHandler @ 00e1604c */
  FUN_0122ab08(&local_170);
  if (*(int *)(param_2 + 0x338) != 0) {
    uVar23 = 0;
    do {
                    /* try { // try from 00e15898 to 00e158b7 has its CatchHandler @ 00e160d0 */
      uVar11 = FUN_00e0d2c4((long *)(param_2 + 0x330),uVar23 & 0xffffffff);
      if ((uVar11 & 1) != 0) {
        FUN_0122b374(&local_170,*(undefined8 *)(*(long *)(param_2 + 0x330) + uVar23 * 8));
      }
      uVar23 = uVar23 + 1;
    } while (uVar23 != *(uint *)(param_2 + 0x338));
  }
  if (local_168 != 0) {
    local_178 = 3;
    local_180 = &DAT_002b0821;
                    /* try { // try from 00e158e4 to 00e158eb has its CatchHandler @ 00e15ff0 */
    lVar8 = FUN_0081a9b4(*local_170 + 0x10,&local_180);
    local_190 = "Params";
    local_188 = 6;
                    /* try { // try from 00e158fc to 00e15903 has its CatchHandler @ 00e15fec */
    lVar8 = FUN_0081a9b4(lVar8 + 0x10,&local_190);
    uVar20 = *(uint *)(lVar8 + 0x28);
    lVar8 = *(long *)(lVar8 + 0x20);
    if (uVar20 == 0) {
      uVar23 = 0;
LAB_00e15968:
      if (((uint)uVar23 != uVar20) && (*(long *)(lVar8 + (long)(int)(uint)uVar23 * 8) != 0)) {
                    /* try { // try from 00e15978 to 00e15983 has its CatchHandler @ 00e15f68 */
        FUN_0122ab10(&local_1a0,&local_170);
        local_1a8 = 10;
        local_1b0 = "Route-List";
                    /* try { // try from 00e15998 to 00e159a3 has its CatchHandler @ 00e15f0c */
        lVar7 = FUN_0081a9b4(lVar7,&local_1b0);
        uVar6 = *(undefined8 *)(lVar7 + 0x10);
        uVar24 = *(undefined8 *)(lVar7 + 0x18);
        *(undefined8 *)(lVar7 + 0x10) = local_1a0;
        *(undefined8 *)(lVar7 + 0x18) = local_198;
        local_1a0 = uVar6;
        local_198 = uVar24;
        thunk_FUN_0122acec(&local_1a0);
        goto LAB_00e15cc4;
      }
    }
    else {
      uVar23 = 0;
      do {
        pvVar3 = (void *)**(undefined8 **)(lVar8 + uVar23 * 8);
        iVar17 = *(int *)((long)pvVar3 + -4);
        bVar1 = iVar17 == 2;
        iVar2 = iVar17;
        if (1 < iVar17) {
          iVar2 = 2;
        }
        if (iVar2 != 0) {
          iVar2 = memcmp(pvVar3,&DAT_00288e33,(long)iVar2);
          bVar1 = false;
          if (iVar2 == 0) {
            bVar1 = iVar17 == 2;
          }
        }
        if (bVar1) goto LAB_00e15968;
        uVar23 = uVar23 + 1;
      } while (uVar20 != uVar23);
    }
                    /* try { // try from 00e159d4 to 00e159db has its CatchHandler @ 00e15fe8 */
    FUN_0122c3b8(&local_1e0);
    local_200 = &DAT_0028a69f;
    local_1f8 = 3;
                    /* try { // try from 00e159f8 to 00e15a2f has its CatchHandler @ 00e1603c */
    lVar8 = FUN_008ad5b4(*param_3 + 0x20,&local_200);
    puVar15 = *(undefined4 **)(lVar8 + 8);
    local_78 = &DAT_002bc31a;
    if (puVar15 != (undefined4 *)0x0) {
      local_78 = puVar15;
    }
    local_70 = puVar15[-1];
    FUN_0121c414(&local_1f0,&local_78);
                    /* try { // try from 00e15a30 to 00e15a4f has its CatchHandler @ 00e1602c */
    uVar6 = FUN_0121dcc0(&local_1f0,0,0x3c,1);
    FUN_0121d138(uVar6,0x3e,1);
                    /* try { // try from 00e15a50 to 00e15a57 has its CatchHandler @ 00e15fe4 */
    FUN_0110d114(&local_78);
    local_208 = 5;
    local_210 = "Route";
                    /* try { // try from 00e15a6c to 00e15a7f has its CatchHandler @ 00e15fe0 */
    FUN_01110b58(&local_78,&local_1e0,&local_210,&local_1f0);
    FUN_0121c4d4(&local_1f0);
    lVar8 = *param_3;
    local_218 = 3;
    local_220 = &DAT_002b0821;
                    /* try { // try from 00e15aac to 00e15ab7 has its CatchHandler @ 00e15fdc */
    uVar6 = FUN_0081a9b4(*local_170 + 0x10,&local_220);
    uVar20 = *(uint *)(param_2 + 0x914);
    iVar2 = (*(int *)(param_2 + 0x910) - uVar20) + 0x80;
    iVar18 = (int)uVar20 % 0x80;
    iVar17 = 0x80 - iVar18;
    if (iVar2 <= 0x80 - iVar18) {
      iVar17 = iVar2;
    }
    uVar16 = uVar20;
    if ((iVar17 == 0) &&
       (iVar2 = *(int *)(param_2 + 0x910) + 1, *(int *)(param_2 + 0x910) = iVar2, iVar2 == 0x80)) {
      uVar16 = uVar20 - 0x80;
      *(undefined4 *)(param_2 + 0x910) = 0;
      uVar20 = uVar20 - 1;
      if (-1 < (int)uVar16) {
        uVar20 = uVar16;
      }
      iVar18 = uVar16 - (uVar20 & 0xffffff80);
    }
    local_1f0 = (undefined1 *)((long)&uStack_1e8 + 4);
    *(char **)(param_2 + (long)iVar18 * 8 + 0x918) = "formatUri";
    *(uint *)(param_2 + 0x914) = uVar16 + 1;
    uStack_1e8 = 0;
                    /* try { // try from 00e15b48 to 00e15b4f has its CatchHandler @ 00e15fd8 */
    FUN_0110a480(&local_1f0,uVar6,param_2 + 0x90);
                    /* try { // try from 00e15b50 to 00e15b57 has its CatchHandler @ 00e15fd4 */
    uVar6 = FUN_0121b69c(&local_1f0);
    local_78 = (undefined4 *)&DAT_0028a69f;
    local_70 = 3;
                    /* try { // try from 00e15b6c to 00e15b73 has its CatchHandler @ 00e15fa4 */
    lVar8 = FUN_008ad5b4(lVar8 + 0x20,&local_78);
    lVar9 = *(long *)(lVar8 + 8);
    *(undefined8 *)(lVar8 + 8) = uVar6;
    if (*(int *)(lVar9 + -4) != 0) {
      pvVar3 = (void *)(lVar9 + -8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar3);
      if (iVar2 == 1) {
        operator_delete__(pvVar3);
      }
    }
    FUN_0121c4d4(&local_1f0);
                    /* try { // try from 00e15be0 to 00e15beb has its CatchHandler @ 00e15fa0 */
    FUN_0122ab10(&local_230,&local_170);
    local_238 = 10;
    local_240 = "Route-List";
                    /* try { // try from 00e15c00 to 00e15c0b has its CatchHandler @ 00e15f90 */
    lVar8 = FUN_0081a9b4(lVar7,&local_240);
    uVar6 = *(undefined8 *)(lVar8 + 0x10);
    uVar24 = *(undefined8 *)(lVar8 + 0x18);
    *(undefined8 *)(lVar8 + 0x10) = local_230;
    *(undefined8 *)(lVar8 + 0x18) = local_228;
    local_230 = uVar6;
    local_228 = uVar24;
    thunk_FUN_0122acec(&local_230);
    local_258 = "Route-List";
    local_250 = 10;
                    /* try { // try from 00e15c3c to 00e15c57 has its CatchHandler @ 00e16028 */
    lVar8 = FUN_0081a9b4(lVar7,&local_258);
    FUN_0122b888(&local_248,lVar8 + 0x10,0);
    if (local_248 != (void *)0x0) {
      FUN_0122c6f4(local_248);
      operator_delete(local_248);
    }
    local_268 = "Route-List";
    local_248 = (void *)0xffffffffffffffff;
    local_260 = 10;
                    /* try { // try from 00e15c84 to 00e15c8f has its CatchHandler @ 00e15f8c */
    lVar7 = FUN_0081a9b4(lVar7,&local_268);
    local_278 = "Route";
    local_270 = 5;
                    /* try { // try from 00e15ca8 to 00e15cbb has its CatchHandler @ 00e16024 */
    uVar6 = FUN_0081a9b4(local_1d4 + 4,&local_278);
    FUN_0122b440(lVar7 + 0x10,uVar6);
    FUN_0122c6f4(&local_1e0);
  }
LAB_00e15cc4:
  puVar4 = local_80;
  pvVar3 = (void *)*param_3;
  *param_3 = 0;
  pvVar21 = (void *)local_80[6];
  local_80[6] = pvVar3;
  if ((pvVar21 != pvVar3) && (pvVar21 != (void *)0x0)) {
    FUN_0122c6f4(pvVar21);
    operator_delete(pvVar21);
  }
  pvVar3 = (void *)*param_4;
  *param_4 = 0;
  pvVar21 = (void *)puVar4[9];
  puVar4[9] = pvVar3;
  if ((pvVar21 != pvVar3) && (pvVar21 != (void *)0x0)) {
    FUN_0122c6f4(pvVar21);
    operator_delete(pvVar21);
  }
  uVar20 = *(uint *)(param_2 + 0x914);
  iVar17 = *(int *)(param_2 + 0x910);
  iVar2 = (iVar17 - uVar20) + 0x80;
  iVar19 = (int)uVar20 % 0x80;
  iVar18 = 0x80 - iVar19;
  if (iVar2 <= 0x80 - iVar19) {
    iVar18 = iVar2;
  }
  uVar16 = uVar20;
  if (iVar18 == 0) {
    iVar17 = iVar17 + 1;
    *(int *)(param_2 + 0x910) = iVar17;
    if (iVar17 == 0x80) {
      uVar16 = uVar20 - 0x80;
      iVar17 = 0;
      uVar20 = uVar20 - 1;
      if (-1 < (int)uVar16) {
        uVar20 = uVar16;
      }
      *(undefined4 *)(param_2 + 0x910) = 0;
      iVar19 = uVar16 - (uVar20 & 0xffffff80);
    }
  }
  *(char **)(param_2 + (long)iVar19 * 8 + 0x918) = "isDelayingRequestsWaitingForGlobalContact";
  uVar20 = uVar16 + 1;
  *(uint *)(param_2 + 0x914) = uVar20;
  if ((*(char *)(param_2 + 0x25d) == '\0') || (*(int *)(param_2 + 0x370) != 1)) {
    iVar19 = (int)uVar20 % 0x80;
    iVar2 = (iVar17 - uVar20) + 0x80;
    iVar18 = 0x80 - iVar19;
    if (iVar2 <= 0x80 - iVar19) {
      iVar18 = iVar2;
    }
    if ((iVar18 == 0) && (*(int *)(param_2 + 0x910) = iVar17 + 1, iVar17 + 1 == 0x80)) {
      uVar20 = uVar16 - 0x7f;
      *(undefined4 *)(param_2 + 0x910) = 0;
      if (-1 < (int)uVar20) {
        uVar16 = uVar20;
      }
      iVar19 = uVar20 - (uVar16 & 0xffffff80);
    }
    *(char **)(param_2 + (long)iVar19 * 8 + 0x918) = "isDelayingRequestsWaitingForRegistration";
    *(uint *)(param_2 + 0x914) = uVar20 + 1;
    if ((*(char *)(param_2 + 0x26a) == '\0') || (*(char *)(param_2 + 0x90c) != '\0')) {
                    /* try { // try from 00e15e90 to 00e15e9b has its CatchHandler @ 00e15f68 */
      FUN_00e17020(param_2,puVar4[6],0);
                    /* try { // try from 00e15ea0 to 00e15ea7 has its CatchHandler @ 00e15f2c */
      uVar6 = FUN_00e17bc0(param_2,puVar4[6]);
      local_1e0 = (int)uVar6;
      uStack_1dc = (undefined4)((ulong)uVar6 >> 0x20);
      local_80 = (undefined8 *)0x0;
      local_288 = puVar4;
                    /* try { // try from 00e15eb8 to 00e15ec3 has its CatchHandler @ 00e15f1c */
      FUN_00e17d74(param_2 + 0x4f0,&local_1e0,&local_288);
      puVar4 = local_288;
      if (local_288 != (undefined8 *)0x0) {
        FUN_00e37e44(local_288);
        operator_delete(puVar4);
      }
      local_288 = (undefined8 *)0xffffffffffffffff;
      goto LAB_00e15ee4;
    }
  }
  local_80 = (undefined8 *)0x0;
  local_280 = puVar4;
  if (*(int *)(param_2 + 0x4d8) < *(int *)(param_2 + 0x4dc)) {
                    /* try { // try from 00e15e54 to 00e15e7f has its CatchHandler @ 00e16004 */
    FUN_00e37f48(param_2 + 0x4d0,0,0,puVar4,1);
  }
  else {
    FUN_00e383a8(param_2 + 0x4d0,0,0,puVar4,1);
  }
  local_280 = (undefined8 *)0xffffffffffffffff;
LAB_00e15ee4:
  thunk_FUN_0122acec(&local_170);
  return;
}

