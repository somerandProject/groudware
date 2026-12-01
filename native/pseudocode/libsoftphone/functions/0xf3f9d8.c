// rea decompile_all
// name: FUN_00f3f9d8
// address: 0xf3f9d8
// body: available
// range: 0xf3f9d8-0xf403e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00f3f9d8(long *param_1,byte param_2)

{
  ulong uVar1;
  size_t __n;
  void *pvVar2;
  undefined1 *puVar3;
  ulong uVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  ulong uVar15;
  ulong *puVar16;
  byte *pbVar17;
  byte *pbVar18;
  long *plVar19;
  undefined8 uVar20;
  void *pvVar21;
  int iVar22;
  byte local_348 [16];
  void *local_338;
  ulong local_330;
  ulong uStack_328;
  void *local_320;
  byte local_318 [8];
  ulong local_310;
  void *local_308;
  byte local_300 [8];
  ulong local_2f8;
  void *local_2f0;
  byte local_2e8 [8];
  ulong local_2e0;
  void *local_2d8;
  byte local_2d0 [8];
  ulong local_2c8;
  void *local_2c0;
  byte local_2b8 [8];
  ulong local_2b0;
  void *local_2a8;
  byte local_2a0 [8];
  ulong local_298;
  void *local_290;
  byte local_288 [16];
  void *local_278;
  ulong local_270;
  ulong uStack_268;
  void *local_260;
  ulong local_250;
  ulong uStack_248;
  void *local_240;
  ulong local_230;
  ulong uStack_228;
  void *local_220;
  ulong local_210;
  ulong uStack_208;
  void *local_200;
  ulong local_1f0;
  ulong uStack_1e8;
  void *local_1e0;
  ulong local_1d0;
  ulong uStack_1c8;
  void *local_1c0;
  ulong local_1b0;
  ulong uStack_1a8;
  void *local_1a0;
  ulong local_190;
  ulong uStack_188;
  void *local_180;
  ulong local_170;
  ulong uStack_168;
  void *local_160;
  ulong local_150;
  ulong uStack_148;
  void *local_140;
  ulong local_130;
  ulong uStack_128;
  void *local_120;
  ulong local_110;
  ulong uStack_108;
  void *local_100;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  ushort local_90 [4];
  ulong local_88;
  undefined1 *local_80;
  undefined1 auStack_78 [24];
  
  FUN_00f7c49c(auStack_78,param_1 + 0x1d);
                    /* try { // try from 00f3fa10 to 00f3fa23 has its CatchHandler @ 00f40d10 */
  uVar15 = FUN_00f25904(param_1[0x12]);
  if ((uVar15 & 1) != 0) {
    FUN_00f25c70();
    uVar20 = 0;
    goto LAB_00f4022c;
  }
                    /* try { // try from 00f3fa2c to 00f3fa2f has its CatchHandler @ 00f40838 */
  iVar11 = FUN_00f2479c(param_1[0x12]);
  cVar5 = *(char *)((long)param_1 + 0x89);
                    /* try { // try from 00f3fa3c to 00f3fa4b has its CatchHandler @ 00f40d04 */
  uVar20 = FUN_00f247a4(param_1[0x12]);
  FUN_00f1d8cc(local_90,uVar20);
  uVar15 = (ulong)((byte)local_90[0] >> 1);
  if ((local_90[0] & 1) != 0) {
    uVar15 = local_88;
  }
  bVar7 = cVar5 != '\0';
  bVar8 = (param_2 & 1) != 0;
                    /* try { // try from 00f3fa7c to 00f3fa7f has its CatchHandler @ 00f40824 */
  bVar9 = FUN_00f2ab84(param_1[0x12]);
  bVar6 = (bVar7 || bVar8) && uVar15 != 0;
  if (param_1[0xd] != 0) {
                    /* try { // try from 00f3fa98 to 00f3fa9f has its CatchHandler @ 00f407fc */
    FUN_00f24790(local_288,param_1[0x12]);
                    /* try { // try from 00f3faa0 to 00f3fab7 has its CatchHandler @ 00f407e8 */
    puVar16 = (ulong *)FUN_00f22828(local_288,0,"  flush: segment=",0x11);
    local_260 = (void *)puVar16[2];
    uStack_268 = puVar16[1];
    local_270 = *puVar16;
    puVar16[1] = 0;
    puVar16[2] = 0;
    *puVar16 = 0;
                    /* try { // try from 00f3fad0 to 00f3fae3 has its CatchHandler @ 00f407d4 */
    puVar16 = (ulong *)FUN_00f1cf34(&local_270," docStoreSegment=",0x11);
    local_240 = (void *)puVar16[2];
    uStack_248 = puVar16[1];
    local_250 = *puVar16;
    puVar16[1] = 0;
    puVar16[2] = 0;
    *puVar16 = 0;
                    /* try { // try from 00f3fb00 to 00f3fb23 has its CatchHandler @ 00f40cec */
    pbVar17 = (byte *)FUN_00f247a4(param_1[0x12]);
    uVar4 = *(ulong *)(pbVar17 + 8);
    pbVar18 = *(byte **)(pbVar17 + 0x10);
    if ((*pbVar17 & 1) == 0) {
      pbVar18 = pbVar17 + 1;
      uVar4 = (ulong)(*pbVar17 >> 1);
    }
    puVar16 = (ulong *)FUN_00f1cf34(&local_250,pbVar18,uVar4);
    local_220 = (void *)puVar16[2];
    uStack_228 = puVar16[1];
    local_230 = *puVar16;
    puVar16[1] = 0;
    puVar16[2] = 0;
    *puVar16 = 0;
                    /* try { // try from 00f3fb3c to 00f3fb4f has its CatchHandler @ 00f407c0 */
    puVar16 = (ulong *)FUN_00f1cf34(&local_230," docStoreOffset=",0x10);
    local_200 = (void *)puVar16[2];
    uStack_208 = puVar16[1];
    local_210 = *puVar16;
    puVar16[1] = 0;
    puVar16[2] = 0;
    *puVar16 = 0;
                    /* try { // try from 00f3fb6c to 00f3fb7b has its CatchHandler @ 00f40cd8 */
    FUN_00f247ac(param_1[0x12]);
    FUN_00f7d464(local_2a0);
    uVar4 = (ulong)(local_2a0[0] >> 1);
    pvVar2 = (void *)((ulong)local_2a0 | 1);
    if ((local_2a0[0] & 1) != 0) {
      uVar4 = local_298;
      pvVar2 = local_290;
    }
                    /* try { // try from 00f3fb98 to 00f3fb9f has its CatchHandler @ 00f407ac */
    puVar16 = (ulong *)FUN_00f1cf34(&local_210,pvVar2,uVar4);
    local_1e0 = (void *)puVar16[2];
    uStack_1e8 = puVar16[1];
    local_1f0 = *puVar16;
    puVar16[1] = 0;
    puVar16[2] = 0;
    *puVar16 = 0;
                    /* try { // try from 00f3fbb8 to 00f3fbcb has its CatchHandler @ 00f40798 */
    puVar16 = (ulong *)FUN_00f1cf34(&local_1f0," flushDocs=",0xb);
    local_1c0 = (void *)puVar16[2];
    uStack_1c8 = puVar16[1];
    local_1d0 = *puVar16;
    puVar16[1] = 0;
    puVar16[2] = 0;
    *puVar16 = 0;
                    /* try { // try from 00f3fbec to 00f3fbfb has its CatchHandler @ 00f40784 */
    FUN_00f7d444(local_2b8,0 < iVar11);
    uVar4 = (ulong)(local_2b8[0] >> 1);
    pvVar2 = (void *)((ulong)local_2b8 | 1);
    if ((local_2b8[0] & 1) != 0) {
      uVar4 = local_2b0;
      pvVar2 = local_2a8;
    }
                    /* try { // try from 00f3fc18 to 00f3fc1f has its CatchHandler @ 00f40770 */
    puVar16 = (ulong *)FUN_00f1cf34(&local_1d0,pvVar2,uVar4);
    local_1a0 = (void *)puVar16[2];
    uStack_1a8 = puVar16[1];
    local_1b0 = *puVar16;
    puVar16[1] = 0;
    puVar16[2] = 0;
    *puVar16 = 0;
                    /* try { // try from 00f3fc38 to 00f3fc4b has its CatchHandler @ 00f4075c */
    puVar16 = (ulong *)FUN_00f1cf34(&local_1b0," flushDeletes=",0xe);
    local_180 = (void *)puVar16[2];
    uStack_188 = puVar16[1];
    local_190 = *puVar16;
    puVar16[1] = 0;
    puVar16[2] = 0;
    *puVar16 = 0;
                    /* try { // try from 00f3fc64 to 00f3fc73 has its CatchHandler @ 00f40748 */
    FUN_00f7d444(local_2d0,bVar9 & 1);
    uVar4 = (ulong)(local_2d0[0] >> 1);
    pvVar2 = (void *)((ulong)local_2d0 | 1);
    if ((local_2d0[0] & 1) != 0) {
      uVar4 = local_2c8;
      pvVar2 = local_2c0;
    }
                    /* try { // try from 00f3fc90 to 00f3fc97 has its CatchHandler @ 00f40734 */
    puVar16 = (ulong *)FUN_00f1cf34(&local_190,pvVar2,uVar4);
    local_160 = (void *)puVar16[2];
    uStack_168 = puVar16[1];
    local_170 = *puVar16;
    puVar16[1] = 0;
    puVar16[2] = 0;
    *puVar16 = 0;
                    /* try { // try from 00f3fcb0 to 00f3fcc3 has its CatchHandler @ 00f40720 */
    puVar16 = (ulong *)FUN_00f1cf34(&local_170," flushDocStores=",0x10);
    local_140 = (void *)puVar16[2];
    uStack_148 = puVar16[1];
    local_150 = *puVar16;
    puVar16[1] = 0;
    puVar16[2] = 0;
    *puVar16 = 0;
                    /* try { // try from 00f3fcdc to 00f3fceb has its CatchHandler @ 00f4070c */
    FUN_00f7d444(local_2e8,bVar6);
    uVar4 = (ulong)(local_2e8[0] >> 1);
    pvVar2 = (void *)((ulong)local_2e8 | 1);
    if ((local_2e8[0] & 1) != 0) {
      uVar4 = local_2e0;
      pvVar2 = local_2d8;
    }
                    /* try { // try from 00f3fd08 to 00f3fd0f has its CatchHandler @ 00f406f8 */
    puVar16 = (ulong *)FUN_00f1cf34(&local_150,pvVar2,uVar4);
    local_120 = (void *)puVar16[2];
    uStack_128 = puVar16[1];
    local_130 = *puVar16;
    puVar16[1] = 0;
    puVar16[2] = 0;
    *puVar16 = 0;
                    /* try { // try from 00f3fd28 to 00f3fd3b has its CatchHandler @ 00f406e4 */
    puVar16 = (ulong *)FUN_00f1cf34(&local_130," numDocs=",9);
    local_100 = (void *)puVar16[2];
    uStack_108 = puVar16[1];
    local_110 = *puVar16;
    puVar16[1] = 0;
    puVar16[2] = 0;
    *puVar16 = 0;
                    /* try { // try from 00f3fd54 to 00f3fd63 has its CatchHandler @ 00f406d0 */
    FUN_00f7d464(local_300,iVar11);
    uVar4 = (ulong)(local_300[0] >> 1);
    pvVar2 = (void *)((ulong)local_300 | 1);
    if ((local_300[0] & 1) != 0) {
      uVar4 = local_2f8;
      pvVar2 = local_2f0;
    }
                    /* try { // try from 00f3fd80 to 00f3fd87 has its CatchHandler @ 00f406bc */
    puVar16 = (ulong *)FUN_00f1cf34(&local_110,pvVar2,uVar4);
    local_e0 = (void *)puVar16[2];
    uStack_e8 = puVar16[1];
    local_f0 = *puVar16;
    puVar16[1] = 0;
    puVar16[2] = 0;
    *puVar16 = 0;
                    /* try { // try from 00f3fda0 to 00f3fdb3 has its CatchHandler @ 00f406a8 */
    puVar16 = (ulong *)FUN_00f1cf34(&local_f0," numBufDelTerms=",0x10);
    local_c0 = (void *)puVar16[2];
    uStack_c8 = puVar16[1];
    local_d0 = *puVar16;
    puVar16[1] = 0;
    puVar16[2] = 0;
    *puVar16 = 0;
                    /* try { // try from 00f3fdd0 to 00f3fddf has its CatchHandler @ 00f40aec */
    FUN_00f2a900(param_1[0x12]);
    FUN_00f7d464(local_318);
    uVar4 = (ulong)(local_318[0] >> 1);
    pvVar2 = (void *)((ulong)local_318 | 1);
    if ((local_318[0] & 1) != 0) {
      uVar4 = local_310;
      pvVar2 = local_308;
    }
                    /* try { // try from 00f3fdfc to 00f3fe03 has its CatchHandler @ 00f40684 */
    puVar16 = (ulong *)FUN_00f1cf34(&local_d0,pvVar2,uVar4);
    local_a0 = (void *)puVar16[2];
    uStack_a8 = puVar16[1];
    local_b0 = *puVar16;
    puVar16[1] = 0;
    puVar16[2] = 0;
    *puVar16 = 0;
                    /* try { // try from 00f3fe1c to 00f3fe27 has its CatchHandler @ 00f405b4 */
    FUN_00f3ae8c(param_1,&local_b0);
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    if ((local_318[0] & 1) != 0) {
      operator_delete(local_308);
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
    }
    if ((local_f0 & 1) != 0) {
      operator_delete(local_e0);
    }
    if ((local_300[0] & 1) != 0) {
      operator_delete(local_2f0);
    }
    if ((local_110 & 1) != 0) {
      operator_delete(local_100);
    }
    if ((local_130 & 1) != 0) {
      operator_delete(local_120);
    }
    if ((local_2e8[0] & 1) != 0) {
      operator_delete(local_2d8);
    }
    if ((local_150 & 1) != 0) {
      operator_delete(local_140);
    }
    if ((local_170 & 1) != 0) {
      operator_delete(local_160);
    }
    if ((local_2d0[0] & 1) != 0) {
      operator_delete(local_2c0);
    }
    if ((local_190 & 1) != 0) {
      operator_delete(local_180);
    }
    if ((local_1b0 & 1) != 0) {
      operator_delete(local_1a0);
    }
    if ((local_2b8[0] & 1) != 0) {
      operator_delete(local_2a8);
    }
    if ((local_1d0 & 1) != 0) {
      operator_delete(local_1c0);
    }
    if ((local_1f0 & 1) != 0) {
      operator_delete(local_1e0);
    }
    if ((local_2a0[0] & 1) != 0) {
      operator_delete(local_290);
    }
    if ((local_210 & 1) != 0) {
      operator_delete(local_200);
    }
    if ((local_230 & 1) != 0) {
      operator_delete(local_220);
    }
    if ((local_250 & 1) != 0) {
      operator_delete(local_240);
    }
    if ((local_270 & 1) != 0) {
      operator_delete(local_260);
    }
    if ((local_288[0] & 1) != 0) {
      operator_delete(local_278);
    }
                    /* try { // try from 00f3fee0 to 00f3feeb has its CatchHandler @ 00f405b0 */
    FUN_00f3ccfc(&local_d0,param_1);
                    /* try { // try from 00f3feec to 00f3ff03 has its CatchHandler @ 00f405ac */
    puVar16 = (ulong *)FUN_00f22828(&local_d0,0,"  index before flush ",0x15);
    local_320 = (void *)puVar16[2];
    uStack_328 = puVar16[1];
    local_330 = *puVar16;
    puVar16[1] = 0;
    puVar16[2] = 0;
    *puVar16 = 0;
                    /* try { // try from 00f3ff1c to 00f3ff27 has its CatchHandler @ 00f40588 */
    FUN_00f3ae8c(param_1,&local_330);
    if ((local_330 & 1) != 0) {
      operator_delete(local_320);
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
    }
  }
                    /* try { // try from 00f3ff4c to 00f3ff4f has its CatchHandler @ 00f40820 */
  iVar12 = FUN_00f247ac(param_1[0x12]);
  if (iVar11 < 1 || (!bVar7 && !bVar8 || uVar15 == 0)) {
    if (bVar6) goto LAB_00f4016c;
    bVar10 = 0;
LAB_00f401b0:
    iVar22 = 0;
  }
  else {
                    /* try { // try from 00f3ff6c to 00f3ff73 has its CatchHandler @ 00f40584 */
    FUN_00f24790(&local_d0,param_1[0x12]);
                    /* try { // try from 00f3ff78 to 00f3ff7b has its CatchHandler @ 00f40570 */
    pbVar18 = (byte *)FUN_00f247a4(param_1[0x12]);
    uVar4 = local_d0;
    bVar10 = *pbVar18;
    uVar15 = (ulong)(bVar10 >> 1);
    if ((bVar10 & 1) != 0) {
      uVar15 = *(ulong *)(pbVar18 + 8);
    }
    uVar1 = local_d0 >> 1 & 0x7f;
    if ((local_d0 & 1) != 0) {
      uVar1 = uStack_c8;
    }
    __n = uVar15;
    if (uVar1 <= uVar15) {
      __n = uVar1;
    }
    if (__n == 0) {
LAB_00f4014c:
      uVar13 = (uint)(uVar15 < uVar1);
      if (uVar1 < uVar15) {
        uVar13 = 0xffffffff;
      }
    }
    else {
      pbVar17 = *(byte **)(pbVar18 + 0x10);
      pvVar2 = (void *)((ulong)&local_d0 | 1);
      if ((local_d0 & 1) != 0) {
        pvVar2 = local_c0;
      }
      if ((bVar10 & 1) == 0) {
        pbVar17 = pbVar18 + 1;
      }
      uVar13 = memcmp(pvVar2,pbVar17,__n);
      if (uVar13 == 0) goto LAB_00f4014c;
    }
    if ((uVar4 & 1) != 0) {
      operator_delete(local_c0);
    }
    if (uVar13 != 0) {
LAB_00f4016c:
      if (param_1[0xd] != 0) {
                    /* try { // try from 00f40174 to 00f40187 has its CatchHandler @ 00f40800 */
        FUN_00f1f248(local_348,"  flush shared docStore segment ",local_90);
                    /* try { // try from 00f40188 to 00f40193 has its CatchHandler @ 00f403fc */
        FUN_00f3ae8c(param_1,local_348);
        if ((local_348[0] & 1) != 0) {
          operator_delete(local_338);
        }
      }
                    /* try { // try from 00f401a4 to 00f401ab has its CatchHandler @ 00f40800 */
      bVar10 = FUN_00f3d924(param_1);
      goto LAB_00f401b0;
    }
    bVar10 = 0;
    iVar22 = 1;
  }
                    /* try { // try from 00f401b8 to 00f401bf has its CatchHandler @ 00f4081c */
  FUN_00f24790(&local_d0,param_1[0x12]);
  if ((iVar11 < 1 & (bVar9 ^ 1)) == 0) {
    if ((bVar9 & 1) == 0) {
      plVar19 = (long *)0x0;
      if (iVar11 < 1) goto LAB_00f401ec;
LAB_00f40264:
      if ((iVar12 == 0) && (iVar22 == 1)) {
        if ((local_90[0] & 1) == 0) {
          local_90[0] = 0;
        }
        else {
          *local_80 = 0;
          local_88 = 0;
        }
        bVar10 = 0;
        iVar12 = -1;
      }
                    /* try { // try from 00f402a8 to 00f402c3 has its CatchHandler @ 00f40804 */
      uVar14 = FUN_00f2710c(param_1[0x12],iVar22);
      pvVar21 = operator_new(0xa8);
      pvVar2 = (void *)((ulong)&local_d0 | 1);
      if ((local_d0 & 1) != 0) {
        pvVar2 = local_c0;
      }
      puVar3 = (undefined1 *)((ulong)local_90 | 1);
      if ((local_90[0] & 1) != 0) {
        puVar3 = local_80;
      }
                    /* try { // try from 00f402fc to 00f40317 has its CatchHandler @ 00f403e8 */
      FUN_00f4a8b0(pvVar21,pvVar2,uVar14,param_1[0x16],0,1,iVar12,puVar3,bVar10 & 1);
                    /* try { // try from 00f40320 to 00f40327 has its CatchHandler @ 00f40804 */
      FUN_00f4ebb8(param_1[0x1f],pvVar21);
    }
    else {
                    /* try { // try from 00f401dc to 00f401df has its CatchHandler @ 00f403e4 */
      plVar19 = (long *)FUN_00f4f38c(param_1[0x1f]);
      if (0 < iVar11) goto LAB_00f40264;
LAB_00f401ec:
      pvVar21 = (void *)0x0;
    }
    if ((bVar9 & 1) != 0) {
                    /* try { // try from 00f40334 to 00f40353 has its CatchHandler @ 00f4083c */
      FUN_00f40d24(param_1,0 < iVar11);
    }
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_00f3de6c(param_1);
    if ((plVar19 != (long *)0x0) && (((bVar9 ^ 1) & 1) == 0)) {
      (**(code **)(*plVar19 + 8))(plVar19);
    }
                    /* try { // try from 00f4037c to 00f4039f has its CatchHandler @ 00f40808 */
    FUN_00f1f908(param_1[0x13],param_1[0x1f],*(undefined1 *)((long)param_1 + 0x89));
    if ((0 < iVar11) &&
       (uVar15 = (**(code **)(*(long *)param_1[6] + 0x38))((long *)param_1[6],param_1[0x1f],pvVar21)
       , (uVar15 & 1) != 0)) {
                    /* try { // try from 00f403a8 to 00f403c3 has its CatchHandler @ 00f40414 */
      FUN_00f28564(param_1[0x12],&local_d0);
      FUN_00f4dcec(pvVar21,1);
      FUN_00f3de6c(param_1);
                    /* try { // try from 00f403d0 to 00f403d3 has its CatchHandler @ 00f40808 */
      FUN_00f1f908(param_1[0x13],param_1[0x1f],*(undefined1 *)((long)param_1 + 0x89));
    }
    uVar20 = 1;
  }
  else {
    uVar20 = 0;
  }
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  if ((local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
                    /* try { // try from 00f40220 to 00f4022b has its CatchHandler @ 00f40d00 */
  FUN_00f286e0(param_1[0x12]);
  FUN_00f25c70(param_1[0x12]);
LAB_00f4022c:
  FUN_00f7c4a8(auStack_78);
  return uVar20;
}

