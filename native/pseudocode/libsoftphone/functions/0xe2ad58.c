// rea decompile_all
// name: FUN_00e2ad58
// address: 0xe2ad58
// body: available
// range: 0xe2ad58-0xe2b9fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e2ad58(long *param_1,void *param_2,long param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  short *psVar11;
  int *piVar12;
  long lVar13;
  long lVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  undefined8 uVar18;
  long *plVar19;
  undefined8 *puVar20;
  void *pvVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 *local_318;
  uint *local_310;
  uint uStack_308;
  uint auStack_304 [11];
  undefined *local_2d8;
  undefined4 local_2d0;
  char *local_2c8;
  undefined4 local_2c0;
  undefined *local_2b8;
  undefined4 local_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined *local_278;
  undefined4 local_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  undefined *local_238;
  undefined4 local_230;
  char *local_228;
  undefined4 local_220;
  undefined *local_218;
  undefined4 local_210;
  char *local_208;
  undefined4 local_200;
  undefined *local_1f8;
  undefined4 local_1f0;
  char *local_1e8;
  undefined4 local_1e0;
  undefined *local_1d8;
  undefined4 local_1d0;
  char *local_1c8;
  undefined4 local_1c0;
  undefined *local_1b8;
  undefined4 local_1b0;
  char *local_1a8;
  undefined4 local_1a0;
  char *local_198;
  undefined4 local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  char *local_158;
  undefined4 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  char *local_118;
  undefined4 local_110;
  undefined *local_108;
  undefined4 local_100;
  char *local_f8;
  undefined4 local_f0;
  undefined8 *local_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  void *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  uint *local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  void *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  uint *local_80;
  uint uStack_78;
  uint uStack_74;
  
  uVar4 = *(uint *)((long)param_2 + 0x914);
  iVar2 = (*(int *)((long)param_2 + 0x910) - uVar4) + 0x80;
  iVar17 = (int)uVar4 % 0x80;
  iVar3 = 0x80 - iVar17;
  if (iVar2 <= 0x80 - iVar17) {
    iVar3 = iVar2;
  }
  uVar16 = uVar4;
  if ((iVar3 == 0) &&
     (iVar2 = *(int *)((long)param_2 + 0x910) + 1, *(int *)((long)param_2 + 0x910) = iVar2,
     iVar2 == 0x80)) {
    uVar16 = uVar4 - 0x80;
    *(undefined4 *)((long)param_2 + 0x910) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar16) {
      uVar4 = uVar16;
    }
    iVar17 = uVar16 - (uVar4 & 0xffffff80);
  }
  *param_1 = 0;
  *(char **)((long)param_2 + (long)iVar17 * 8 + 0x918) = "createDialogFromRequest";
  *(uint *)((long)param_2 + 0x914) = uVar16 + 1;
                    /* try { // try from 00e2ae04 to 00e2ae0f has its CatchHandler @ 00e2baa4 */
  puVar5 = operator_new(0x1a0);
                    /* try { // try from 00e2ae14 to 00e2ae17 has its CatchHandler @ 00e2ba94 */
  FUN_00e41a64();
  local_f0 = 9;
  local_f8 = "transport";
                    /* try { // try from 00e2ae34 to 00e2ae3f has its CatchHandler @ 00e2ba90 */
  local_e8 = puVar5;
  lVar6 = FUN_008ad5b4(param_3 + 0x20,&local_f8);
  psVar11 = *(short **)(lVar6 + 8);
  if ((*(int *)(psVar11 + -2) == 3) && (*psVar11 == 0x6374 && (char)psVar11[1] == 'p')) {
    local_100 = 3;
    local_108 = &DAT_0028a69f;
                    /* try { // try from 00e2ae80 to 00e2ae8b has its CatchHandler @ 00e2ba38 */
    lVar6 = FUN_008ad5b4(param_3 + 0x20,&local_108);
    piVar12 = *(int **)(lVar6 + 8);
    if (piVar12[-1] < 5) goto LAB_00e2ae9c;
    bVar1 = *piVar12 == 0x73706973 && (char)piVar12[1] == ':';
  }
  else {
LAB_00e2ae9c:
    bVar1 = false;
  }
  *(bool *)(local_e8 + 0x1c) = bVar1;
  local_118 = "Headers";
  local_110 = 7;
                    /* try { // try from 00e2aec0 to 00e2aec7 has its CatchHandler @ 00e2ba8c */
  lVar7 = FUN_0081a9b4(param_3 + 0x10,&local_118);
  lVar6 = lVar7 + 0x10;
  local_150 = 0x11;
  local_158 = "Record-Route-List";
                    /* try { // try from 00e2aee4 to 00e2aefb has its CatchHandler @ 00e2bac8 */
  uVar8 = FUN_0081a9b4(lVar6,&local_158);
  FUN_0122c3d4(&local_148,uVar8);
  uVar25 = local_e8[0x1e];
  uVar22 = local_e8[0x1d];
  local_e8[0x1e] = uStack_140;
  local_e8[0x1d] = local_148;
  uVar8 = local_e8[0x1f];
  local_e8[0x1f] = local_138;
  uVar23 = local_e8[0x20];
  local_e8[0x20] = local_130;
  uVar18 = local_e8[0x21];
  uVar24 = local_e8[0x22];
  local_e8[0x21] = local_128;
  local_e8[0x22] = local_120;
  local_148 = uVar22;
  uStack_140 = uVar25;
  local_138 = uVar8;
  local_130 = uVar23;
  local_128 = uVar18;
  local_120 = uVar24;
  FUN_0122c6f4(&local_148);
  puVar5 = local_e8;
  local_310 = (uint *)0x294457;
  _uStack_308 = CONCAT44(auStack_304[0],10);
                    /* try { // try from 00e2af70 to 00e2af77 has its CatchHandler @ 00e2ba88 */
  uVar8 = FUN_0121b4a8(&local_310);
  lVar13 = puVar5[0x1d];
  puVar5[0x1d] = uVar8;
  if (*(int *)(lVar13 + -4) != 0) {
    pvVar21 = (void *)(lVar13 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar21);
    if (iVar2 == 1) {
      operator_delete__(pvVar21);
    }
  }
  iVar2 = *(int *)(local_e8 + 0x20);
  if (iVar2 != 0) {
    lVar13 = (long)iVar2 * 8;
    do {
      iVar2 = iVar2 + -1;
      lVar13 = lVar13 + -8;
      plVar19 = *(long **)(local_e8[0x1f] + lVar13);
      local_310 = (uint *)0x2c752d;
      _uStack_308 = CONCAT44(auStack_304[0],5);
                    /* try { // try from 00e2afdc to 00e2afe3 has its CatchHandler @ 00e2bacc */
      lVar9 = FUN_0121b4a8(&local_310);
      lVar14 = *plVar19;
      *plVar19 = lVar9;
      if (*(int *)(lVar14 + -4) != 0) {
        pvVar21 = (void *)(lVar14 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar21);
        if (iVar3 == 1) {
          operator_delete__(pvVar21);
        }
      }
    } while (iVar2 != 0);
  }
  local_190 = 0xc;
  local_198 = "Contact-List";
                    /* try { // try from 00e2b03c to 00e2b047 has its CatchHandler @ 00e2ba84 */
  lVar13 = FUN_0081a9b4(lVar6,&local_198);
  local_1a8 = "Contact";
  local_1a0 = 7;
                    /* try { // try from 00e2b060 to 00e2b073 has its CatchHandler @ 00e2bac4 */
  uVar8 = FUN_0081a9b4(lVar13 + 0x10,&local_1a8);
  FUN_0122c3d4(&local_188,uVar8);
  uVar25 = local_e8[0x17];
  uVar22 = local_e8[0x16];
  uVar8 = local_e8[0x18];
  local_e8[0x17] = uStack_180;
  local_e8[0x16] = local_188;
  local_e8[0x18] = local_178;
  uVar18 = local_e8[0x1a];
  uVar23 = local_e8[0x19];
  local_e8[0x19] = local_170;
  uVar24 = local_e8[0x1b];
  local_e8[0x1a] = local_168;
  local_e8[0x1b] = local_160;
  local_188 = uVar22;
  uStack_180 = uVar25;
  local_178 = uVar8;
  local_170 = uVar23;
  local_168 = uVar18;
  local_160 = uVar24;
  FUN_0122c6f4(&local_188);
  puVar5 = local_e8 + 9;
  local_1b8 = &DAT_002caaa5;
  local_1b0 = 4;
  local_e8[8] = puVar5;
                    /* try { // try from 00e2b0f8 to 00e2b14b has its CatchHandler @ 00e2bac0 */
  lVar13 = FUN_0081a9b4(lVar6,&local_1b8);
  puVar15 = *(uint **)(lVar13 + 8);
  local_310 = &DAT_002bc31a;
  if (puVar15 != (uint *)0x0) {
    local_310 = puVar15;
  }
  uStack_78 = puVar15[-1];
  local_90 = (void *)0x0;
  auStack_304[0] = uStack_74;
  local_80 = local_310;
  uStack_308 = uStack_78;
  uVar10 = FUN_01051de8(&local_90,0,0xffffffffffffffff,&local_310,&local_80);
  if (((uVar10 & 1) != 0) && (uStack_78 == 0)) {
    *puVar5 = local_90;
  }
  local_1c8 = "Call-ID";
  local_e8[7] = 1;
  local_1c0 = 7;
                    /* try { // try from 00e2b180 to 00e2b1b3 has its CatchHandler @ 00e2babc */
  lVar13 = FUN_0081a9b4(lVar6,&local_1c8);
  puVar15 = *(uint **)(lVar13 + 8);
  local_310 = &DAT_002bc31a;
  if (puVar15 != (uint *)0x0) {
    local_310 = puVar15;
  }
  _uStack_308 = CONCAT44(auStack_304[0],puVar15[-1]);
  FUN_0121cc9c(local_e8 + 1,&local_310);
  local_1d0 = 2;
  local_1d8 = &DAT_0027ef35;
                    /* try { // try from 00e2b1c8 to 00e2b1d3 has its CatchHandler @ 00e2ba80 */
  lVar13 = FUN_0081a9b4(lVar6,&local_1d8);
  local_1e8 = "Params";
  local_1e0 = 6;
                    /* try { // try from 00e2b1ec to 00e2b1f3 has its CatchHandler @ 00e2ba7c */
  lVar13 = FUN_0081a9b4(lVar13 + 0x10,&local_1e8);
  uVar4 = *(uint *)(lVar13 + 0x28);
  lVar13 = *(long *)(lVar13 + 0x20);
  if (uVar4 == 0) {
    uVar10 = 0;
LAB_00e2b254:
    if (((uint)uVar10 != uVar4) &&
       (lVar13 = *(long *)(lVar13 + (long)(int)(uint)uVar10 * 8), lVar13 != 0)) {
      puVar15 = *(uint **)(lVar13 + 8);
      local_310 = &DAT_002bc31a;
      if (puVar15 != (uint *)0x0) {
        local_310 = puVar15;
      }
      _uStack_308 = CONCAT44(auStack_304[0],puVar15[-1]);
                    /* try { // try from 00e2b28c to 00e2b293 has its CatchHandler @ 00e2ba44 */
      FUN_0121cc9c(local_e8 + 3,&local_310);
      local_1f0 = 2;
      local_1f8 = &DAT_0027ef35;
                    /* try { // try from 00e2b2a8 to 00e2b2b3 has its CatchHandler @ 00e2ba40 */
      lVar13 = FUN_0081a9b4(lVar6,&local_1f8);
      local_200 = 6;
      local_208 = "Params";
                    /* try { // try from 00e2b2cc to 00e2b2d3 has its CatchHandler @ 00e2ba3c */
      lVar13 = FUN_0081a9b4(lVar13 + 0x10,&local_208);
      lVar9 = *(long *)(lVar13 + 0x20);
      uVar4 = *(uint *)(lVar13 + 0x28);
      if (uVar4 == 0) {
        uVar10 = 0;
LAB_00e2b9e0:
        if ((uint)uVar10 != uVar4) {
          FUN_008f9df0((long *)(lVar13 + 0x20),uVar10 & 0xffffffff,1);
        }
      }
      else {
        uVar10 = 0;
        do {
          pvVar21 = (void *)**(undefined8 **)(lVar9 + uVar10 * 8);
          iVar3 = *(int *)((long)pvVar21 + -4);
          bVar1 = iVar3 == 9;
          iVar2 = iVar3;
          if (8 < iVar3) {
            iVar2 = 9;
          }
          if (iVar2 != 0) {
            iVar2 = memcmp(pvVar21,"sipis-tag",(long)iVar2);
            bVar1 = false;
            if (iVar2 == 0) {
              bVar1 = iVar3 == 9;
            }
          }
          if (bVar1) goto LAB_00e2b9e0;
          uVar10 = uVar10 + 1;
        } while (uVar4 != uVar10);
      }
      goto LAB_00e2b368;
    }
  }
  else {
    uVar10 = 0;
    do {
      pvVar21 = (void *)**(undefined8 **)(lVar13 + uVar10 * 8);
      iVar3 = *(int *)((long)pvVar21 + -4);
      bVar1 = iVar3 == 9;
      iVar2 = iVar3;
      if (8 < iVar3) {
        iVar2 = 9;
      }
      if (iVar2 != 0) {
        iVar2 = memcmp(pvVar21,"sipis-tag",(long)iVar2);
        bVar1 = false;
        if (iVar2 == 0) {
          bVar1 = iVar3 == 9;
        }
      }
      if (bVar1) goto LAB_00e2b254;
      uVar10 = uVar10 + 1;
    } while (uVar4 != uVar10);
  }
                    /* try { // try from 00e2b338 to 00e2b347 has its CatchHandler @ 00e2ba5c */
  FUN_00e14cbc(&local_310,param_2);
  FUN_0121cd54(local_e8 + 3,&local_310,0,0x7fffffff);
  FUN_0121c4d4(&local_310);
LAB_00e2b368:
  local_210 = 4;
  local_218 = &DAT_0027ede6;
                    /* try { // try from 00e2b37c to 00e2b387 has its CatchHandler @ 00e2ba78 */
  lVar13 = FUN_0081a9b4(lVar6,&local_218);
  local_220 = 6;
  local_228 = "Params";
                    /* try { // try from 00e2b3a8 to 00e2b3af has its CatchHandler @ 00e2ba74 */
  lVar13 = FUN_0081a9b4(lVar13 + 0x10,&local_228);
  local_238 = &DAT_0027999c;
  local_230 = 3;
                    /* try { // try from 00e2b3c8 to 00e2b3f7 has its CatchHandler @ 00e2bab8 */
  lVar13 = FUN_008ad5b4(lVar13 + 0x20,&local_238);
  puVar15 = *(uint **)(lVar13 + 8);
  local_310 = &DAT_002bc31a;
  if (puVar15 != (uint *)0x0) {
    local_310 = puVar15;
  }
  uStack_308 = puVar15[-1];
  FUN_0121cc9c(local_e8 + 5,&local_310);
  local_278 = &DAT_0027ede6;
  local_270 = 4;
                    /* try { // try from 00e2b404 to 00e2b41b has its CatchHandler @ 00e2bab4 */
  uVar8 = FUN_0081a9b4(lVar6,&local_278);
  FUN_0122c3d4(&local_268,uVar8);
  uVar25 = local_e8[0x11];
  uVar22 = local_e8[0x10];
  local_e8[0x11] = uStack_260;
  local_e8[0x10] = local_268;
  uVar8 = local_e8[0x12];
  local_e8[0x12] = local_258;
  uVar23 = local_e8[0x13];
  local_e8[0x13] = local_250;
  uVar18 = local_e8[0x14];
  uVar24 = local_e8[0x15];
  local_e8[0x14] = local_248;
  local_e8[0x15] = local_240;
  local_268 = uVar22;
  uStack_260 = uVar25;
  local_258 = uVar8;
  local_250 = uVar23;
  local_248 = uVar18;
  local_240 = uVar24;
  FUN_0122c6f4(&local_268);
  puVar5 = local_e8;
  _uStack_308 = CONCAT44(auStack_304[0],2);
  local_310 = (uint *)&DAT_0027ef35;
                    /* try { // try from 00e2b490 to 00e2b497 has its CatchHandler @ 00e2ba70 */
  uVar8 = FUN_0121b4a8(&local_310);
  lVar13 = puVar5[0x10];
  puVar5[0x10] = uVar8;
  if (*(int *)(lVar13 + -4) != 0) {
    pvVar21 = (void *)(lVar13 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar21);
    if (iVar2 == 1) {
      operator_delete__(pvVar21);
    }
  }
  local_2b0 = 2;
  local_2b8 = &DAT_0027ef35;
                    /* try { // try from 00e2b4dc to 00e2b4f3 has its CatchHandler @ 00e2bab0 */
  uVar8 = FUN_0081a9b4(lVar6,&local_2b8);
  FUN_0122c3d4(&local_2a8,uVar8);
  uVar25 = local_e8[0xb];
  uVar22 = local_e8[10];
  local_e8[0xb] = uStack_2a0;
  local_e8[10] = local_2a8;
  uVar8 = local_e8[0xc];
  local_e8[0xc] = local_298;
  uVar23 = local_e8[0xd];
  local_e8[0xd] = local_290;
  uVar18 = local_e8[0xe];
  uVar24 = local_e8[0xf];
  local_e8[0xe] = local_288;
  local_e8[0xf] = local_280;
  local_2a8 = uVar22;
  uStack_2a0 = uVar25;
  local_298 = uVar8;
  local_290 = uVar23;
  local_288 = uVar18;
  local_280 = uVar24;
  FUN_0122c6f4(&local_2a8);
  puVar5 = local_e8;
  local_310 = (uint *)&DAT_0027ede6;
  _uStack_308 = CONCAT44(auStack_304[0],4);
                    /* try { // try from 00e2b560 to 00e2b567 has its CatchHandler @ 00e2ba6c */
  uVar8 = FUN_0121b4a8(&local_310);
  lVar6 = puVar5[10];
  puVar5[10] = uVar8;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar21 = (void *)(lVar6 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar21);
    if (iVar2 == 1) {
      operator_delete__(pvVar21);
    }
  }
  puVar5 = local_e8;
  local_2c8 = "Params";
  local_2c0 = 6;
                    /* try { // try from 00e2b5b4 to 00e2b5bb has its CatchHandler @ 00e2ba68 */
  lVar6 = FUN_0081a9b4(local_e8 + 0xc,&local_2c8);
  local_2d8 = &DAT_0027999c;
  local_2d0 = 3;
                    /* try { // try from 00e2b5cc to 00e2b5f7 has its CatchHandler @ 00e2baac */
  lVar6 = FUN_008ad5b4(lVar6 + 0x20,&local_2d8);
  puVar15 = (uint *)puVar5[3];
  local_310 = &DAT_002bc31a;
  if (puVar15 != (uint *)0x0) {
    local_310 = puVar15;
  }
  _uStack_308 = CONCAT44(auStack_304[0],*(undefined4 *)(puVar5 + 4));
  uVar8 = FUN_0121b4a8(&local_310);
  lVar13 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar8;
  if (*(int *)(lVar13 + -4) != 0) {
    pvVar21 = (void *)(lVar13 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar21);
    if (iVar2 == 1) {
      operator_delete__(pvVar21);
    }
  }
                    /* try { // try from 00e2b62c to 00e2b637 has its CatchHandler @ 00e2ba64 */
  FUN_00e3121c(param_2,local_e8,lVar7);
  plVar19 = local_e8 + 0x18;
  local_310 = (uint *)&DAT_002b0821;
  uStack_308 = 3;
                    /* try { // try from 00e2b654 to 00e2b663 has its CatchHandler @ 00e2ba60 */
  uVar4 = FUN_0122bc3c(plVar19,&local_310,0xffffffff);
  if ((-1 < (int)uVar4) && (*(long *)(*plVar19 + (ulong)uVar4 * 8) != 0)) {
    local_310 = (uint *)&DAT_002b0821;
    plVar19 = local_e8 + 0x12;
    uStack_308 = 3;
                    /* try { // try from 00e2b688 to 00e2b697 has its CatchHandler @ 00e2ba58 */
    uVar4 = FUN_0122bc3c(plVar19,&local_310,0xffffffff);
    if ((-1 < (int)uVar4) && (*(long *)(*plVar19 + (ulong)uVar4 * 8) != 0)) {
      local_310 = (uint *)&DAT_002b0821;
      plVar19 = local_e8 + 0xc;
      uStack_308 = 3;
                    /* try { // try from 00e2b6bc to 00e2b6cb has its CatchHandler @ 00e2ba34 */
      uVar4 = FUN_0122bc3c(plVar19,&local_310,0xffffffff);
      if ((-1 < (int)uVar4) && (*(long *)(*plVar19 + (ulong)uVar4 * 8) != 0)) {
                    /* try { // try from 00e2b6e0 to 00e2b6e7 has its CatchHandler @ 00e2ba2c */
        FUN_00e314f0(param_2,local_e8);
        *(int *)((long)param_2 + 8) = *(int *)((long)param_2 + 8) + 1;
                    /* try { // try from 00e2b6fc to 00e2b707 has its CatchHandler @ 00e2ba1c */
        local_90 = param_2;
        FUN_00e184c8(&local_80,local_e8);
                    /* try { // try from 00e2b708 to 00e2b70f has its CatchHandler @ 00e2ba0c */
        puVar5 = operator_new(0x48);
        local_310 = auStack_304;
        uStack_308 = 0;
        auStack_304[0] = auStack_304[0] & 0xffffff00;
        FUN_0121c688(&local_310,&local_80);
        iVar2 = *(int *)((long)param_2 + 8);
        *puVar5 = param_2;
        *(undefined4 *)(puVar5 + 2) = 0;
        *(undefined1 *)((long)puVar5 + 0x14) = 0;
        puVar5[1] = (undefined1 *)((long)puVar5 + 0x14);
        *(int *)((long)param_2 + 8) = iVar2 + 1;
        FUN_0121c688(puVar5 + 1,&local_310);
        puVar5[8] = 0;
        puVar5[7] = 0;
        puVar5[6] = 0;
        puVar5[5] = 0;
        puVar5[4] = 0;
        puVar5[3] = 0;
        FUN_0121c4d4(&local_310);
        puVar20 = (undefined8 *)*param_1;
        *param_1 = (long)puVar5;
        if ((puVar20 != puVar5) && (puVar20 != (undefined8 *)0x0)) {
          FUN_00e34318(puVar20);
          operator_delete(puVar20);
        }
        FUN_0121c4d4(&local_80);
        iVar2 = *(int *)((long)param_2 + 8) + -1;
        *(int *)((long)param_2 + 8) = iVar2;
        if (iVar2 == 0) {
          FUN_00e10428(param_2);
          operator_delete(param_2);
        }
        *local_e8 = puVar5;
                    /* try { // try from 00e2b7cc to 00e2b7f7 has its CatchHandler @ 00e2ba30 */
        uVar8 = FUN_0108f990(0);
        FUN_01092b54(&local_310,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",0x180200000031,
                     (long)param_2 + 0x10,0,uVar8);
        puVar15 = local_310;
        if (local_310 != (uint *)0x0) {
          local_80 = (uint *)0x0;
          uStack_78 = 0;
          uStack_d8 = 3;
          local_e0 = &DAT_0029b1fb;
          uStack_98 = CONCAT44(uStack_d4,3);
          local_90 = (void *)0x0;
          uStack_88 = 0;
          local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00e2b830 to 00e2b92b has its CatchHandler @ 00e2ba48 */
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          uStack_a8 = CONCAT44(uStack_74,uStack_78);
          puVar15 = puVar15 + 0x10;
          local_b0 = local_80;
          FUN_0117db64(puVar15,&local_b0);
          uStack_c8 = CONCAT44(uStack_84,uStack_88);
          local_b8 = 0x24;
          local_c0 = "Sip::Shared::createDialogFromRequest";
          local_d0 = local_90;
          FUN_0117d7a0(puVar15,&local_c0,&local_d0);
          FUN_0117dc58(puVar15,&local_e0);
          puVar15 = local_310;
          local_e0 = &DAT_0029b1fb;
          local_80 = (uint *)0x0;
          uStack_78 = 0;
          uStack_d8 = 3;
          uStack_98 = CONCAT44(uStack_d4,3);
          local_90 = (void *)0x0;
          uStack_88 = 0;
          local_a0 = &DAT_0029b1fb;
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          uStack_a8 = CONCAT44(uStack_74,uStack_78);
          puVar15 = puVar15 + 0x10;
          local_b0 = local_80;
          FUN_0117db64(puVar15,&local_b0);
          uStack_c8 = CONCAT44(uStack_84,uStack_88);
          local_b8 = 0x10;
          local_c0 = "\nDialog created.";
          local_d0 = local_90;
          FUN_0117d7a0(puVar15,&local_c0,&local_d0);
          FUN_0117dc58(puVar15,&local_e0);
          FUN_00e2a250(local_e8,&local_310);
        }
        FUN_0109275c(&local_310);
        local_318 = local_e8;
        local_e8 = (undefined8 *)0x0;
                    /* try { // try from 00e2b950 to 00e2b957 has its CatchHandler @ 00e2b9fc */
        FUN_00e1869c((long)param_2 + 0x510,*param_1 + 8,&local_318);
        puVar5 = local_318;
        if (local_318 != (undefined8 *)0x0) {
          FUN_00e38d84(local_318);
          operator_delete(puVar5);
        }
        local_318 = (undefined8 *)0xffffffffffffffff;
      }
    }
  }
  puVar5 = local_e8;
  if (local_e8 != (undefined8 *)0x0) {
    FUN_00e38d84(local_e8);
    operator_delete(puVar5);
  }
  return;
}

