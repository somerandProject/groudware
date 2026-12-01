// rea decompile_all
// name: FUN_00b9ba98
// address: 0xb9ba98
// body: available
// range: 0xb9ba98-0xb9d2af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb9d178 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb9d1a4 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb9d1d0 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb9d1fc to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb9d228 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb9d254 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb9d280 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered ana
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_00b9ba98(long *param_1,undefined8 *param_2,long param_3,undefined8 param_4,long param_5)

{
  short *psVar1;
  ulong uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  undefined6 uVar7;
  bool bVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  uint uVar12;
  long *plVar13;
  ulong uVar14;
  undefined8 *puVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined8 uVar18;
  long lVar19;
  short *psVar20;
  ulong uVar21;
  char **ppcVar22;
  uint uVar23;
  undefined4 uVar24;
  char *pcVar25;
  int iVar26;
  ulong uVar27;
  long lVar28;
  char *pcVar29;
  char **ppcVar30;
  uint uVar31;
  long lVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  char **local_1b8;
  uint local_1b0;
  char *local_188;
  undefined8 local_180;
  int local_178;
  undefined1 uStack_174;
  undefined1 uStack_173;
  short sStack_172;
  short sStack_170;
  short sStack_16e;
  ushort uStack_16c;
  short sStack_16a;
  short sStack_168;
  short sStack_166;
  undefined2 uStack_164;
  undefined1 auStack_160 [16];
  char **local_150;
  uint local_148;
  uint local_144;
  undefined *local_140;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  char **local_f0;
  undefined4 uStack_e8;
  uint uStack_e4;
  char **local_e0;
  ulong uStack_d8;
  char **local_d0;
  ulong uStack_c8;
  char **local_c0;
  ulong uStack_b8;
  char **local_b0;
  undefined8 uStack_a8;
  char **local_a0;
  undefined8 uStack_98;
  char **local_90;
  undefined1 auStack_88 [24];
  
  uVar23 = *(uint *)(param_1 + 1);
  uVar27 = (ulong)uVar23;
  uVar31 = 0;
  if (uVar23 != 0) {
    lVar28 = *param_1;
    lVar19 = lVar28 + 0x38;
    do {
      if ((*(uint *)(lVar19 + 0x1c) & 3) == 1) {
        lVar32 = lVar28 + (long)(int)uVar31 * 0x58;
        uVar31 = uVar31 + 1;
        FUN_0121cd54(lVar32,lVar19 + -0x38,0,0x7fffffff);
        FUN_0121cd54(lVar32 + 0x10,lVar19 + -0x28,0,0x7fffffff);
        uVar33 = *(undefined8 *)(lVar19 + -0x18);
        uVar18 = *(undefined8 *)(lVar19 + -10);
        *(undefined8 *)(lVar32 + 0x28) = *(undefined8 *)(lVar19 + -0x10);
        *(undefined8 *)(lVar32 + 0x20) = uVar33;
        *(undefined8 *)(lVar32 + 0x2e) = uVar18;
        FUN_0121cd54(lVar32 + 0x38,lVar19,0,0x7fffffff);
        uVar18 = *(undefined8 *)(lVar19 + 0x10);
        *(undefined8 *)(lVar32 + 0x50) = *(undefined8 *)(lVar19 + 0x18);
        *(undefined8 *)(lVar32 + 0x48) = uVar18;
      }
      lVar19 = lVar19 + 0x58;
      uVar27 = uVar27 - 1;
    } while (uVar27 != 0);
  }
  if (uVar23 != uVar31) {
    iVar26 = uVar31 - uVar23;
    do {
      lVar19 = (long)(int)param_1[1] + -1;
      lVar28 = *param_1 + lVar19 * 0x58;
      *(int *)(param_1 + 1) = (int)lVar19;
      FUN_0121c4d4(lVar28 + 0x38);
      FUN_0121c4d4(lVar28 + 0x10);
      FUN_0121c4d4(lVar28);
      bVar10 = iVar26 != -1;
      iVar26 = iVar26 + 1;
    } while (bVar10);
  }
  uVar31 = *(uint *)(param_1 + 1);
  local_150 = (char **)0x0;
  local_148 = 0;
  local_144 = 0;
  if ((int)uVar31 < 1) {
    uVar23 = uVar31;
    uVar31 = 0;
  }
  else {
    if (0x5555555 < uVar31) {
      local_180 = CONCAT44(local_180._4_4_,0x1c);
      local_188 = "Requested capacity too large";
                    /* try { // try from 00b9d26c to 00b9d283 has its CatchHandler @ 00b9d2fc */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(&local_188,"/builds/master/acrobits/ali/src/ali_array.h",0x8c10000002b);
    }
                    /* try { // try from 00b9bbd8 to 00b9bbdb has its CatchHandler @ 00b9d2fc */
    local_150 = operator_new__((ulong)uVar31 * 0x18);
    local_188 = (char *)0x0;
    local_180 = 0;
    local_148 = 0;
    local_144 = uVar31;
    FUN_00b9d3a8(&local_188);
    uVar23 = *(uint *)(param_1 + 1);
  }
  if (uVar23 != 0) {
    pcVar25 = (char *)*param_1;
    pcVar29 = pcVar25 + (long)(int)uVar23 * 0x58;
    uVar23 = 0;
    while( true ) {
      local_178 = 0;
      uStack_174 = 0;
      local_180 = 0x100000000;
      local_188 = pcVar25;
      if (uVar23 == uVar31) {
        if (0x5555554 < (int)uVar31) {
          local_1b0 = 0x1c;
          local_1b8 = (char **)0x2acbf7;
                    /* try { // try from 00b9d240 to 00b9d257 has its CatchHandler @ 00b9d350 */
                    /* WARNING: Subroutine does not return */
          FUN_0107f68c(&local_1b8,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
        }
        uVar23 = uVar31;
        if ((int)uVar31 < 0) {
          uVar23 = uVar31 + 1;
        }
        iVar26 = (int)uVar23 >> 1;
        if ((int)(0x5555555 - uVar31) <= (int)uVar23 >> 1) {
          iVar26 = 0x5555555 - uVar31;
        }
        if (iVar26 < 2) {
          iVar26 = 1;
        }
        uVar23 = iVar26 + uVar31;
        if ((int)uVar23 < 5) {
          uVar23 = 4;
        }
                    /* try { // try from 00b9bca0 to 00b9bca3 has its CatchHandler @ 00b9d348 */
        ppcVar30 = operator_new__((ulong)uVar23 * 0x18);
        ppcVar22 = local_150;
        if (uVar31 != 0) {
          uVar27 = (ulong)uVar31;
          lVar19 = (long)local_150 + 0xc;
          puVar15 = (undefined8 *)((long)ppcVar30 + 0xc);
          do {
            uVar24 = *(undefined4 *)(lVar19 + -4);
            uVar18 = *(undefined8 *)(lVar19 + -0xc);
            *puVar15 = 0;
            *(undefined4 *)((long)puVar15 + -4) = uVar24;
            *(undefined8 *)((long)puVar15 + -0xc) = uVar18;
            *(undefined1 *)(puVar15 + 1) = 0;
            FUN_00b9d454(puVar15,lVar19);
            uVar27 = uVar27 - 1;
            lVar19 = lVar19 + 0x18;
            puVar15 = puVar15 + 3;
          } while (uVar27 != 0);
        }
        local_90 = ppcVar22;
        auStack_88._4_4_ = uVar31;
        auStack_88._0_4_ = uVar31;
        local_150 = ppcVar30;
        local_144 = uVar23;
        if ((((ppcVar22 == (char **)0x0) || (&local_188 < ppcVar22)) ||
            (ppcVar22 + (long)(int)uVar31 * 3 <= &local_188)) ||
           (uVar27 = ((long)(auStack_160 + (-0x28 - (long)ppcVar22)) >> 3) * -0x5555555555555555,
           (int)uVar27 < 0)) {
                    /* try { // try from 00b9bd94 to 00b9bda3 has its CatchHandler @ 00b9d338 */
          FUN_00b9d528(&local_150,uVar31,&local_188);
        }
        else {
                    /* try { // try from 00b9bd4c to 00b9bd57 has its CatchHandler @ 00b9d328 */
          FUN_00b9d528(&local_150,uVar31,ppcVar30 + (uVar27 & 0xffffffff) * 3);
        }
        FUN_00b9d3a8(&local_90);
      }
      else {
        ppcVar22 = local_150 + (long)(int)uVar23 * 3;
        *(undefined4 *)(ppcVar22 + 1) = 0;
        *ppcVar22 = pcVar25;
        *(undefined1 *)((long)ppcVar22 + 0x14) = 0;
        *(undefined8 *)((long)ppcVar22 + 0xc) = 0;
        FUN_00b9d454((undefined8 *)((long)ppcVar22 + 0xc),(long)&local_180 + 4);
        local_148 = uVar23 + 1;
      }
      pcVar25 = pcVar25 + 0x58;
      if (pcVar25 == pcVar29) break;
      uVar31 = local_144;
      uVar23 = local_148;
    }
  }
  if ((((*(int *)(param_3 + 8) == 0 && *(int *)(param_3 + 0x10) == 0) &&
       (*(short *)(param_3 + 0x14) == 0)) &&
      ((*(short *)(param_3 + 0x16) == 0 &&
       ((*(short *)(param_3 + 0x18) == 0 && (*(short *)(param_3 + 0x1a) == 0)))))) &&
     ((*(short *)(param_3 + 0x1c) == 0 &&
      (((*(short *)(param_3 + 0x1e) == 0 && (*(short *)(param_3 + 0x20) == 0)) &&
       (*(short *)(param_3 + 0x22) == 0)))))) {
    if (((((*(int *)(param_3 + 0x40) == 0) && (*(int *)(param_3 + 0x48) == 0)) &&
         ((*(short *)(param_3 + 0x4c) == 0 &&
          ((*(short *)(param_3 + 0x4e) == 0 && (*(short *)(param_3 + 0x50) == 0)))))) &&
        (*(short *)(param_3 + 0x52) == 0)) &&
       ((((*(short *)(param_3 + 0x54) == 0 && (*(short *)(param_3 + 0x56) == 0)) &&
         (*(short *)(param_3 + 0x58) == 0)) && (*(short *)(param_3 + 0x5a) == 0)))) {
                    /* try { // try from 00b9bed4 to 00b9bf2b has its CatchHandler @ 00b9d2ec */
      lVar19 = FUN_00bb8594();
      plVar13 = *(long **)(lVar19 + 0x1fbU & 0xfffffffffffffff8);
      (**(code **)(*plVar13 + 0x20))(&local_188,plVar13,param_4);
    }
    else {
                    /* try { // try from 00b9d110 to 00b9d14b has its CatchHandler @ 00b9d2ec */
      lVar19 = FUN_00bb8594();
      plVar13 = *(long **)(lVar19 + 0x1fbU & 0xfffffffffffffff8);
      (**(code **)(*plVar13 + 0x20))(&local_188,plVar13,param_3 + 0x38);
    }
  }
  else {
    FUN_0121c350(&local_188,param_3,0,0x7fffffff);
    uVar34 = *(undefined8 *)(param_3 + 0x18);
    uVar33 = *(undefined8 *)(param_3 + 0x10);
    uVar18 = *(undefined8 *)(param_3 + 0x1e);
    sStack_170 = (short)uVar34;
    sStack_16e = (short)((ulong)uVar34 >> 0x10);
    uStack_16c = (ushort)((ulong)uVar34 >> 0x20);
    local_178 = (int)uVar33;
    uStack_174 = (undefined1)((ulong)uVar33 >> 0x20);
    uStack_173 = (undefined1)((ulong)uVar33 >> 0x28);
    sStack_172 = (short)((ulong)uVar33 >> 0x30);
    sStack_16a = (short)uVar18;
    sStack_168 = (short)((ulong)uVar18 >> 0x10);
    sStack_166 = (short)((ulong)uVar18 >> 0x20);
    uStack_164 = (undefined2)((ulong)uVar18 >> 0x30);
                    /* try { // try from 00b9bf44 to 00b9bf4f has its CatchHandler @ 00b9d2e4 */
    FUN_0121c350(auStack_160,param_3 + 0x28,0,0x7fffffff);
  }
  local_90 = (char **)(auStack_88 + 4);
  auStack_88._0_8_ = 0;
                    /* try { // try from 00b9bf5c to 00b9bf87 has its CatchHandler @ 00b9d314 */
  uVar18 = FUN_0108f990(0);
  FUN_01092b54(&local_1b8,"/builds/master/acrobits/libsoftphone/shared/Rtp_Network_Interface.cpp",
               0xa900000045,&local_90,0,uVar18);
  FUN_0121c4d4(&local_90);
  ppcVar22 = local_1b8;
  if (local_1b8 != (char **)0x0) {
    local_f0 = (char **)&DAT_0029b1fb;
    local_90 = (char **)0x0;
    auStack_88._0_8_ = auStack_88._0_8_ & 0xffffffff00000000;
    uStack_e8 = 3;
    uStack_a8 = CONCAT44(uStack_e4,3);
    local_a0 = (char **)0x0;
    uStack_98 = uStack_98 & 0xffffffff00000000;
    local_b0 = (char **)&DAT_0029b1fb;
                    /* try { // try from 00b9bfc8 to 00b9c0b7 has its CatchHandler @ 00b9d334 */
    FUN_0117da1c(&local_90,&local_a0,&local_f0,&local_b0);
    ppcVar22 = ppcVar22 + 8;
    uStack_b8 = auStack_88._0_8_;
    local_c0 = local_90;
    FUN_0117db64(ppcVar22,&local_c0);
    uStack_c8._0_4_ = 0x28;
    local_d0 = (char **)0x2c0955;
    uStack_d8 = uStack_98;
    local_e0 = local_a0;
    FUN_0117d7a0(ppcVar22,&local_d0,&local_e0);
    FUN_0117dc58(ppcVar22,&local_f0);
    ppcVar22 = local_1b8;
    local_f0 = (char **)&DAT_0029b1fb;
    local_90 = (char **)0x0;
    auStack_88._0_8_ = auStack_88._0_8_ & 0xffffffff00000000;
    uStack_e8 = 3;
    uStack_a8 = CONCAT44(uStack_e4,3);
    local_a0 = (char **)0x0;
    uStack_98 = uStack_98 & 0xffffffff00000000;
    local_b0 = (char **)&DAT_0029b1fb;
    FUN_0117da1c(&local_90,&local_a0,&local_f0,&local_b0);
    ppcVar22 = ppcVar22 + 8;
    uStack_b8 = auStack_88._0_8_;
    local_c0 = local_90;
    FUN_0117db64(ppcVar22,&local_c0);
    uStack_c8 = CONCAT44(uStack_c8._4_4_,0x10);
    local_d0 = (char **)0x29fc2a;
    uStack_d8 = uStack_98;
    local_e0 = local_a0;
    FUN_0117d7a0(ppcVar22,&local_d0,&local_e0);
    FUN_0117dc58(ppcVar22,&local_f0);
    local_a0 = (char **)&DAT_0029b1fb;
    auStack_88._0_4_ = 0x10;
    local_90 = (char **)0x296af6;
    uStack_98._0_4_ = 3;
                    /* try { // try from 00b9c0d8 to 00b9c0eb has its CatchHandler @ 00b9d2dc */
    uVar18 = FUN_00a00e08(&local_1b8,&local_90,&local_a0,param_3);
    local_a0 = (char **)&DAT_0029b1fb;
    auStack_88._0_4_ = 0x11;
    local_90 = (char **)0x2c39b1;
    uStack_98._0_4_ = 3;
                    /* try { // try from 00b9c10c to 00b9c117 has its CatchHandler @ 00b9d2d8 */
    uVar18 = FUN_00a00e08(uVar18,&local_90,&local_a0,param_3 + 0x38);
    local_a0 = (char **)&DAT_0029b1fb;
    auStack_88._0_4_ = 8;
    local_90 = (char **)0x293b5d;
    uStack_98._0_4_ = 3;
                    /* try { // try from 00b9c138 to 00b9c147 has its CatchHandler @ 00b9d2d4 */
    uVar18 = FUN_00a00e08(uVar18,&local_90,&local_a0,param_4);
    local_a0 = (char **)&DAT_0029b1fb;
    uStack_98 = CONCAT44(uStack_98._4_4_,3);
    auStack_88._0_4_ = 0x1d;
    local_90 = (char **)0x282033;
                    /* try { // try from 00b9c164 to 00b9c173 has its CatchHandler @ 00b9d2d0 */
    FUN_00a00e08(uVar18,&local_90,&local_a0,&local_188);
  }
  FUN_0109275c(&local_1b8);
  uVar31 = local_148;
  ppcVar22 = local_150;
  uVar27 = (ulong)local_148;
  lVar19 = 0;
  ppcVar30 = local_150 + (long)(int)local_148 * 3;
  lVar28 = (long)(int)local_148;
  do {
    ppcVar30 = ppcVar30 + -3;
    if (lVar28 == lVar19) {
      uVar23 = local_148;
      goto LAB_00b9c1cc;
    }
    lVar19 = lVar19 + 1;
  } while (*(int *)(*ppcVar30 + 0x4c) != 4);
  uVar23 = local_148 - (int)lVar19;
LAB_00b9c1cc:
  psVar20 = (short *)*param_2;
  if (*(int *)(param_2 + 1) == 3) {
    psVar1 = (short *)&DAT_002bc31a;
    if (psVar20 != (short *)0x0) {
      psVar1 = psVar20;
    }
    if (*psVar1 == 0x666f && (char)psVar1[1] == 'f') {
                    /* try { // try from 00b9c224 to 00b9c22b has its CatchHandler @ 00b9d2b0 */
      uVar12 = FUN_0099721c(param_3);
      uVar12 = uVar12 ^ 1;
      psVar20 = (short *)*param_2;
      if (*(int *)(param_2 + 1) == 2) goto LAB_00b9c240;
    }
    else {
      uVar12 = 0;
    }
LAB_00b9c260:
                    /* try { // try from 00b9c260 to 00b9c267 has its CatchHandler @ 00b9d2e0 */
    uVar14 = FUN_0099721c(param_3);
    uVar14 = uVar14 & 0xffffffff;
    if (*(int *)(param_2 + 1) == 8) {
      plVar13 = (long *)&DAT_002bc31a;
      if ((long *)*param_2 != (long *)0x0) {
        plVar13 = (long *)*param_2;
      }
      uVar9 = (uint)(*plVar13 == 0x4733726566657270);
    }
    else {
      uVar9 = 0;
    }
  }
  else {
    uVar12 = 0;
    if (*(int *)(param_2 + 1) != 2) goto LAB_00b9c260;
LAB_00b9c240:
    psVar1 = (short *)&DAT_002bc31a;
    if (psVar20 != (short *)0x0) {
      psVar1 = psVar20;
    }
    if (*psVar1 != 0x6e6f) goto LAB_00b9c260;
    uVar9 = 0;
    uVar14 = 1;
  }
  local_90 = (char **)(auStack_88 + 4);
  auStack_88._0_8_ = 0;
                    /* try { // try from 00b9c2cc to 00b9c2f7 has its CatchHandler @ 00b9d310 */
  uVar18 = FUN_0108f990(0);
  FUN_01092b54(&local_1b8,"/builds/master/acrobits/libsoftphone/shared/Rtp_Network_Interface.cpp",
               0xd200000045,&local_90,0,uVar18);
  FUN_0121c4d4(&local_90);
  ppcVar30 = local_1b8;
  if (local_1b8 != (char **)0x0) {
    local_90 = (char **)0x0;
    auStack_88._0_8_ = auStack_88._0_8_ & 0xffffffff00000000;
    uStack_e8 = 3;
    local_f0 = (char **)&DAT_0029b1fb;
    uStack_a8._0_4_ = 3;
    uStack_a8._4_4_ = uStack_e4;
    local_a0 = (char **)0x0;
    uStack_98 = uStack_98 & 0xffffffff00000000;
    local_b0 = (char **)&DAT_0029b1fb;
                    /* try { // try from 00b9c334 to 00b9c397 has its CatchHandler @ 00b9d324 */
    FUN_0117da1c(&local_90,&local_a0,&local_f0,&local_b0);
    ppcVar30 = ppcVar30 + 8;
    uStack_b8 = auStack_88._0_8_;
    local_c0 = local_90;
    FUN_0117db64(ppcVar30,&local_c0);
    uStack_c8 = CONCAT44(uStack_c8._4_4_,0x28);
    local_d0 = (char **)0x2c0955;
    uStack_d8 = uStack_98;
    local_e0 = local_a0;
    FUN_0117d7a0(ppcVar30,&local_d0,&local_e0);
    FUN_0117dc58(ppcVar30,&local_f0);
    local_b0 = (char **)&DAT_00275f42;
    if (uVar23 == uVar31) {
      local_b0 = (char **)&DAT_0027c07d;
    }
    uVar24 = 2;
    if (uVar23 != uVar31) {
      uVar24 = 3;
    }
    uStack_a8 = CONCAT44(uStack_a8._4_4_,uVar24);
    auStack_88._0_4_ = 0x14;
    local_90 = (char **)0x276372;
    local_a0 = (char **)&DAT_0029b1fb;
    uStack_98._0_4_ = 3;
                    /* try { // try from 00b9c3e8 to 00b9c3fb has its CatchHandler @ 00b9d2cc */
    uVar18 = FUN_008e22fc(&local_1b8,&local_90,&local_a0,&local_b0);
    if ((uVar12 & 1) == 0) {
      if ((uVar14 & 1) == 0) {
        if (uVar9 == 0) {
          uVar14 = 0;
          local_c0 = (char **)&DAT_002bc31a;
          if ((char **)*param_2 != (char **)0x0) {
            local_c0 = (char **)*param_2;
          }
          uVar24 = *(undefined4 *)(param_2 + 1);
        }
        else {
          uVar14 = 0;
          uVar24 = 0xf;
          local_c0 = (char **)0x276392;
        }
      }
      else {
        uVar14 = 1;
        uVar24 = 10;
        local_c0 = (char **)0x276387;
      }
    }
    else {
      uVar24 = 0xc;
      local_c0 = (char **)0x2c6bf0;
    }
    uStack_b8 = CONCAT44(uStack_b8._4_4_,uVar24);
    local_90 = (char **)0x2c9d1e;
    auStack_88._0_4_ = 0xb;
    local_a0 = (char **)&DAT_0029b1fb;
    uStack_98 = CONCAT44(uStack_98._4_4_,3);
                    /* try { // try from 00b9c494 to 00b9c4a3 has its CatchHandler @ 00b9d2c8 */
    FUN_008bcf9c(uVar18,&local_90,&local_a0,&local_c0);
  }
  FUN_0109275c(&local_1b8);
  if ((uVar14 & 1) != 0) {
    if (uVar31 == 0) {
      uVar12 = 0;
    }
    else {
      uVar14 = 0;
      uVar12 = 0;
      lVar19 = (long)ppcVar22 + 0xc;
      do {
        uVar5 = *(uint *)(*(long *)(lVar19 + -0xc) + 0x4c);
        if (uVar5 != 4) {
          if ((uVar5 & 0xfffffffe) == 6) {
            iVar26 = *(int *)(*(long *)(lVar19 + -0xc) + 0x50);
            bVar10 = uVar23 == uVar31;
            if (iVar26 != 0) {
              bVar10 = iVar26 != 4;
            }
            if (!bVar10) goto LAB_00b9c4d4;
          }
          pcVar25 = *(char **)(lVar19 + -0xc);
          uVar5 = uVar12 + 1;
          uVar21 = (ulong)(int)uVar12;
          *(undefined4 *)(ppcVar22 + (long)(int)uVar12 * 3 + 1) = *(undefined4 *)(lVar19 + -4);
          ppcVar22[(long)(int)uVar12 * 3] = pcVar25;
          uVar12 = uVar5;
          if (uVar14 != uVar21) {
            FUN_00b9d454((long)ppcVar22 + uVar21 * 0x18 + 0xc,lVar19);
            local_1b0 = local_1b0 & 0xffffff00;
            local_1b8 = (char **)0x0;
            FUN_00b9d454(&local_1b8,lVar19);
          }
        }
LAB_00b9c4d4:
        uVar14 = uVar14 + 1;
        lVar19 = lVar19 + 0x18;
      } while (uVar27 != uVar14);
    }
    if (uVar31 != uVar12) {
      uVar27 = (ulong)uVar31;
      puVar15 = (undefined8 *)((long)ppcVar22 + lVar28 * 0x18 + -0xc);
      do {
        local_148 = (int)uVar27 - 1;
        uVar27 = (ulong)local_148;
        *(undefined1 *)(puVar15 + 1) = 0;
        *puVar15 = 0x7fffffff;
        puVar15 = puVar15 + -3;
      } while (uVar12 != local_148);
      goto LAB_00b9c5b8;
    }
  }
  uVar27 = (ulong)uVar31;
LAB_00b9c5b8:
  uVar16 = 0x30;
  if (uVar9 != 0) {
    uVar16 = 0x31;
  }
  uVar12 = (uint)uVar27;
  if (uVar12 != 0) {
    lVar19 = 0;
    do {
      lVar28 = *(long *)((long)ppcVar22 + lVar19);
      if ((local_178 == 0) || (local_178 != *(int *)(lVar28 + 0x20))) {
        if ((((CONCAT11(uStack_173,uStack_174) == 0) && ((sStack_172 == 0 && (sStack_170 == 0)))) &&
            (sStack_16e == 0)) &&
           ((((uStack_16c == 0 && (sStack_16a == 0)) && (sStack_168 == 0)) && (sStack_166 == 0)))) {
          bVar10 = false;
        }
        else {
          bVar10 = false;
          if (CONCAT26(sStack_16e,
                       CONCAT24(sStack_170,CONCAT22(sStack_172,CONCAT11(uStack_173,uStack_174)))) ==
              *(long *)(lVar28 + 0x24)) {
            uVar7 = CONCAT24(sStack_168,CONCAT22(sStack_16a,uStack_16c));
            uVar18 = *(undefined8 *)(lVar28 + 0x2c);
            if ((((uint)uStack_16c == ((uint)uVar18 & 0xffff)) &&
                (((uint)((uint6)uVar7 >> 0x10) & 0xffff) == ((uint)((ulong)uVar18 >> 0x10) & 0xffff)
                )) && (((uint)(CONCAT26(sStack_166,uVar7) >> 0x20) & 0xffff) ==
                       ((uint)((ulong)uVar18 >> 0x20) & 0xffff))) {
              bVar10 = sStack_166 == (short)((ulong)uVar18 >> 0x30);
            }
          }
        }
        if (local_178 != 0) goto LAB_00b9c700;
LAB_00b9c70c:
        if ((((CONCAT11(uStack_173,uStack_174) == 0) && (sStack_172 == 0)) &&
            ((sStack_170 == 0 && (((sStack_16e == 0 && (uStack_16c == 0)) && (sStack_16a == 0))))))
           && ((sStack_168 == 0 && (sStack_166 == 0)))) {
          bVar11 = false;
        }
        else {
          if (((*(short *)(lVar28 + 0x24) == 0) && (*(short *)(lVar28 + 0x26) == 0)) &&
             ((*(short *)(lVar28 + 0x28) == 0 &&
              ((((*(short *)(lVar28 + 0x2a) == 0 && (*(short *)(lVar28 + 0x2c) == 0)) &&
                (*(short *)(lVar28 + 0x2e) == 0)) && (*(short *)(lVar28 + 0x30) == 0)))))) {
            bVar11 = *(short *)(lVar28 + 0x32) == 0;
          }
          else {
            bVar11 = false;
          }
          bVar11 = (bool)(bVar11 ^ 1);
        }
      }
      else {
        bVar10 = true;
LAB_00b9c700:
        if (*(int *)(lVar28 + 0x20) == 0) goto LAB_00b9c70c;
        bVar11 = true;
      }
      if (*(uint *)(lVar28 + 0x4c) == 4) {
        bVar8 = true;
      }
      else if ((*(uint *)(lVar28 + 0x4c) & 0xfffffffe) == 6) {
        bVar8 = uVar23 != uVar31;
        if (*(int *)(lVar28 + 0x50) != 0) {
          bVar8 = *(int *)(lVar28 + 0x50) == 4;
        }
      }
      else {
        bVar8 = false;
      }
      *(undefined1 *)((long)ppcVar22 + lVar19 + *(int *)((long)ppcVar22 + lVar19 + 0xc) + 0xf) =
           uVar16;
      iVar26 = *(int *)((long)ppcVar22 + lVar19 + 0xc);
      if (iVar26 == 5) {
        local_1b0 = 0x1c;
        local_1b8 = (char **)0x2acbf7;
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_1b8,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      uVar17 = 0x30;
      if (bVar10) {
        uVar17 = 0x31;
      }
      *(undefined1 *)((long)ppcVar22 + lVar19 + iVar26 + 0x10) = 0;
      iVar26 = *(int *)((long)ppcVar22 + lVar19 + 0xc);
      *(int *)((long)ppcVar22 + lVar19 + 0xc) = iVar26 + 1;
      *(undefined1 *)((long)ppcVar22 + lVar19 + iVar26 + 0x10) = uVar17;
      iVar26 = *(int *)((long)ppcVar22 + lVar19 + 0xc);
      if (iVar26 == 5) {
        local_1b0 = 0x1c;
        local_1b8 = (char **)0x2acbf7;
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_1b8,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      uVar17 = 0x30;
      if (bVar11) {
        uVar17 = 0x31;
      }
      *(undefined1 *)((long)ppcVar22 + lVar19 + iVar26 + 0x10) = 0;
      iVar26 = *(int *)((long)ppcVar22 + lVar19 + 0xc);
      *(int *)((long)ppcVar22 + lVar19 + 0xc) = iVar26 + 1;
      *(undefined1 *)((long)ppcVar22 + lVar19 + iVar26 + 0x10) = uVar17;
      iVar26 = *(int *)((long)ppcVar22 + lVar19 + 0xc);
      if (iVar26 == 5) {
        local_1b0 = 0x1c;
        local_1b8 = (char **)0x2acbf7;
                    /* try { // try from 00b9d190 to 00b9d22b has its CatchHandler @ 00b9d368 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_1b8,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      uVar17 = 0x30;
      if (bVar8) {
        uVar17 = 0x31;
      }
      *(undefined1 *)((long)ppcVar22 + lVar19 + iVar26 + 0x10) = 0;
      iVar26 = *(int *)((long)ppcVar22 + lVar19 + 0xc);
      *(int *)((long)ppcVar22 + lVar19 + 0xc) = iVar26 + 1;
      *(undefined1 *)((long)ppcVar22 + lVar19 + iVar26 + 0x10) = uVar17;
      iVar26 = *(int *)((long)ppcVar22 + lVar19 + 0xc);
      if (iVar26 == 5) {
        local_1b0 = 0x1c;
        local_1b8 = (char **)0x2acbf7;
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_1b8,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      uVar14 = 2;
      if (!bVar10) {
        uVar14 = 0;
      }
      uVar21 = 4;
      if (!bVar11) {
        uVar21 = 0;
      }
      *(undefined1 *)((long)ppcVar22 + lVar19 + iVar26 + 0x10) = 0;
      uVar2 = 8;
      if (!bVar8) {
        uVar2 = 0;
      }
      lVar28 = lVar19 + 0x18;
      uVar24 = *(undefined4 *)(&DAT_002d512c + (uVar14 | uVar9 | uVar21 | uVar2) * 4);
      *(int *)((long)ppcVar22 + lVar19 + 0xc) = *(int *)((long)ppcVar22 + lVar19 + 0xc) + 1;
      *(undefined4 *)((long)ppcVar22 + lVar19 + 8) = uVar24;
      lVar19 = lVar28;
    } while (uVar27 * 0x18 != lVar28);
    if (1 < (int)uVar12) {
      lVar19 = 0;
      ppcVar30 = (char **)((ulong)&local_a0 | 4);
      uVar14 = 1;
      do {
        lVar28 = lVar19;
        do {
          puVar15 = (undefined8 *)((long)ppcVar22 + lVar28);
          iVar26 = *(int *)(puVar15 + 1);
          iVar6 = *(int *)(puVar15 + 4);
          uVar31 = 0xff;
          if (iVar6 <= iVar26) {
            uVar31 = 1;
          }
          uVar23 = 0;
          if (iVar26 != iVar6) {
            uVar23 = uVar31;
          }
          uVar31 = uVar23;
          if (uVar23 != 0 && -1 < (int)(uVar23 * 0x1000000)) {
            uVar31 = 0xffffffff;
          }
          if ((uVar23 & 0x80) != 0) {
            uVar31 = 1;
          }
          pbVar3 = &DAT_002cdcd4;
          if (-1 < (char)uVar31) {
            pbVar3 = &DAT_002cdcd5;
          }
          pbVar4 = &DAT_002cdcd3;
          if ((uVar31 & 0xff) != 0) {
            pbVar4 = pbVar3;
          }
          if (*pbVar4 == 0 || (int)((uint)*pbVar4 * 0x1000000) < 0) break;
          *(int *)(puVar15 + 4) = iVar26;
          local_1b0 = *(int *)((long)puVar15 + 0xc);
          *(int *)(puVar15 + 1) = iVar6;
          uVar18 = *puVar15;
          *puVar15 = puVar15[3];
          puVar15[3] = uVar18;
          *(char *)((long)ppcVar30 + 4) = '\0';
          *(undefined4 *)ppcVar30 = 0;
          if (5 < (int)local_1b0) {
            local_1b0 = 0x1c;
            local_1b8 = (char **)0x2acbf7;
                    /* try { // try from 00b9d164 to 00b9d17b has its CatchHandler @ 00b9d37c */
                    /* WARNING: Subroutine does not return */
            FUN_0107f68c(&local_1b8,"/builds/master/acrobits/ali/src/ali_array.h",0x9b20000002b);
          }
          local_1b8 = (char **)((long)ppcVar22 + lVar28 + 0x10);
          local_a0 = (char **)CONCAT44(local_a0._4_4_,local_1b0);
          auStack_88._0_4_ = local_1b0;
          local_90 = ppcVar30;
          FUN_009fefe4(&local_90,&local_1b8);
          local_1b8 = (char **)((long)ppcVar22 + lVar28 + 0x28);
          local_1b0 = *(undefined4 *)((long)ppcVar22 + lVar28 + 0x24);
                    /* try { // try from 00b9d0e0 to 00b9d0ff has its CatchHandler @ 00b9d380 */
          FUN_00b9d70c((long)ppcVar22 + lVar28 + 0xc,&local_1b8);
          local_1b0 = (uint)local_a0;
          local_1b8 = ppcVar30;
          FUN_00b9d70c((long)ppcVar22 + lVar28 + 0x24,&local_1b8);
          bVar10 = lVar28 != 0;
          lVar28 = lVar28 + -0x18;
        } while (bVar10);
        uVar14 = uVar14 + 1;
        lVar19 = lVar19 + 0x18;
      } while (uVar14 != uVar27);
    }
  }
  local_90 = (char **)(auStack_88 + 4);
  auStack_88._0_8_ = 0;
                    /* try { // try from 00b9c990 to 00b9c9bb has its CatchHandler @ 00b9d30c */
  uVar18 = FUN_0108f990(0);
  FUN_01092b54(&local_1b8,"/builds/master/acrobits/libsoftphone/shared/Rtp_Network_Interface.cpp",
               0x14c00000045,&local_90,0,uVar18);
  FUN_0121c4d4(&local_90);
  ppcVar30 = local_1b8;
  if (local_1b8 != (char **)0x0) {
    local_f0 = (char **)&DAT_0029b1fb;
    local_90 = (char **)0x0;
    auStack_88._0_8_ = auStack_88._0_8_ & 0xffffffff00000000;
    uStack_e8 = 3;
    uStack_a8 = CONCAT44(uStack_e4,3);
    local_a0 = (char **)0x0;
    uStack_98 = uStack_98 & 0xffffffff00000000;
    local_b0 = (char **)&DAT_0029b1fb;
                    /* try { // try from 00b9ca08 to 00b9caf7 has its CatchHandler @ 00b9d330 */
    FUN_0117da1c(&local_90,&local_a0,&local_f0,&local_b0);
    ppcVar30 = ppcVar30 + 8;
    uStack_b8 = auStack_88._0_8_;
    local_c0 = local_90;
    FUN_0117db64(ppcVar30,&local_c0);
    uStack_c8._0_4_ = 0x28;
    local_d0 = (char **)0x2c0955;
    uStack_d8 = uStack_98;
    local_e0 = local_a0;
    FUN_0117d7a0(ppcVar30,&local_d0,&local_e0);
    FUN_0117dc58(ppcVar30,&local_f0);
    ppcVar30 = local_1b8;
    local_f0 = (char **)&DAT_0029b1fb;
    local_90 = (char **)0x0;
    auStack_88._0_8_ = auStack_88._0_8_ & 0xffffffff00000000;
    uStack_e8 = 3;
    uStack_a8 = CONCAT44(uStack_e4,3);
    local_a0 = (char **)0x0;
    uStack_98 = uStack_98 & 0xffffffff00000000;
    local_b0 = (char **)&DAT_0029b1fb;
    FUN_0117da1c(&local_90,&local_a0,&local_f0,&local_b0);
    ppcVar30 = ppcVar30 + 8;
    uStack_b8 = auStack_88._0_8_;
    local_c0 = local_90;
    FUN_0117db64(ppcVar30,&local_c0);
    uStack_c8 = CONCAT44(uStack_c8._4_4_,0x28);
    local_d0 = (char **)0x2b778a;
    uStack_d8 = uStack_98;
    local_e0 = local_a0;
    FUN_0117d7a0(ppcVar30,&local_d0,&local_e0);
    FUN_0117dc58(ppcVar30,&local_f0);
    ppcVar30 = local_1b8;
    local_140 = &DAT_002ab27d;
    local_100 = 0;
    uStack_f8 = 0;
    uStack_138 = 4;
    uStack_118 = CONCAT44(uStack_134,4);
    local_110 = 0;
    local_108 = 0;
    local_120 = &DAT_002ab27d;
                    /* try { // try from 00b9cb20 to 00b9cb4b has its CatchHandler @ 00b9d308 */
    FUN_0117da1c(&local_100,&local_110,&local_140,&local_120);
    uStack_128 = CONCAT44(uStack_f4,uStack_f8);
    ppcVar30 = ppcVar30 + 8;
    local_130 = local_100;
    FUN_0117db64(ppcVar30,&local_130);
    if (uVar12 != 0) {
      lVar19 = 0;
      do {
        if (lVar19 != 0) {
                    /* try { // try from 00b9cb74 to 00b9cc7f has its CatchHandler @ 00b9d36c */
          FUN_0121d138(ppcVar30,10,1);
        }
        local_f0 = (char **)0x26d2f0;
        uStack_e8 = 9;
        uStack_a8._0_4_ = 9;
        uStack_a8._4_4_ = uStack_e4;
        local_90 = (char **)0x0;
        auStack_88._0_8_ = auStack_88._0_8_ & 0xffffffff00000000;
        local_a0 = (char **)0x0;
        uStack_98 = uStack_98 & 0xffffffff00000000;
        local_b0 = (char **)0x26d2f0;
        FUN_0117da1c(&local_90,&local_a0,&local_f0,&local_b0);
        uStack_b8 = auStack_88._0_8_;
        local_c0 = local_90;
        FUN_0117db64(ppcVar30,&local_c0);
        local_d0 = (char **)((long)ppcVar22 + lVar19 + 0x10);
        uStack_d8 = uStack_98;
        local_e0 = local_a0;
        uStack_c8 = CONCAT44(uStack_c8._4_4_,*(int *)((long)ppcVar22 + lVar19 + 0xc) + -1);
        FUN_0117d7a0(ppcVar30,&local_d0,&local_e0);
        uStack_b8 = CONCAT44(uStack_e4,uStack_e8);
        local_a0 = (char **)0x0;
        uStack_98 = uStack_98 & 0xffffffff00000000;
        local_b0 = (char **)0x0;
        uStack_a8 = (ulong)uStack_a8._4_4_ << 0x20;
        local_c0 = local_f0;
        FUN_0117da1c(&local_a0,&local_b0,&local_f0,&local_c0);
        uStack_c8 = uStack_98;
        local_d0 = local_a0;
        FUN_0117db64(ppcVar30,&local_d0);
        uVar23 = *(uint *)((long)ppcVar22 + lVar19 + 8);
        auStack_88._0_8_ = uStack_a8;
        local_90 = local_b0;
        uVar31 = -uVar23;
        if (-1 < (int)uVar23) {
          uVar31 = uVar23;
        }
        FUN_0117e344(ppcVar30,uVar31,uVar23 >> 0x1f,4,&local_90);
        FUN_0117dc58(ppcVar30,&local_f0);
        FUN_010ffc48(*(undefined8 *)((long)ppcVar22 + lVar19),ppcVar30);
        lVar19 = lVar19 + 0x18;
      } while (uVar27 * 0x18 != lVar19);
    }
                    /* try { // try from 00b9cc8c to 00b9cc97 has its CatchHandler @ 00b9d308 */
    FUN_0117dc58(ppcVar30,&local_140);
  }
  FUN_0109275c(&local_1b8);
  local_a0 = (char **)0x0;
  uStack_98 = 0;
  if ((int)uVar12 < 1) {
    uVar27 = (ulong)(int)uVar12;
  }
  else {
    if (0x1745d17 < uVar12) {
      local_1b0 = 0x1c;
      local_1b8 = (char **)0x2acbf7;
                    /* try { // try from 00b9d298 to 00b9d2af has its CatchHandler @ 00b9d2f8 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(&local_1b8,"/builds/master/acrobits/ali/src/ali_array.h",0x8c10000002b);
    }
                    /* try { // try from 00b9ccd0 to 00b9ccd3 has its CatchHandler @ 00b9d2f8 */
    local_90 = operator_new__(uVar27 * 0x58);
    auStack_88._0_8_ = uVar27 << 0x20;
    local_1b8 = (char **)0x0;
    local_1b0 = 0;
                    /* try { // try from 00b9cce4 to 00b9ccf3 has its CatchHandler @ 00b9d2b8 */
    FUN_007cccac(&local_90,0,&local_1b8);
    uVar18 = auStack_88._0_8_;
    ppcVar30 = local_90;
    local_90 = local_a0;
    local_a0 = ppcVar30;
    auStack_88._0_8_ = uStack_98;
    uStack_98 = uVar18;
    FUN_007ccbcc(&local_90);
  }
  if (uVar12 != 0) {
    lVar19 = uVar27 * 0x18;
    do {
      if ((int)uStack_98 == uStack_98._4_4_) {
                    /* try { // try from 00b9cd44 to 00b9cd7b has its CatchHandler @ 00b9d358 */
        FUN_00b9d8ec(&local_a0,uStack_98 & 0xffffffff,0,*ppcVar22,1);
      }
      else {
        FUN_00b9d814(&local_a0,*ppcVar22);
      }
      ppcVar22 = ppcVar22 + 3;
      lVar19 = lVar19 + -0x18;
    } while (lVar19 != 0);
  }
  ppcVar22 = (char **)*param_1;
  uVar27 = param_1[1];
  *param_1 = (long)local_a0;
  param_1[1] = uStack_98;
  local_a0 = ppcVar22;
  uStack_98 = uVar27;
  FUN_007ccbcc(&local_a0);
  puVar15 = *(undefined8 **)(param_5 + 0x28);
  if (puVar15 != (undefined8 *)0x0) {
                    /* try { // try from 00b9cdbc to 00b9cdc3 has its CatchHandler @ 00b9d2b4 */
    (**(code **)*puVar15)(puVar15,param_1);
    local_90 = (char **)(auStack_88 + 4);
    auStack_88._0_8_ = 0;
                    /* try { // try from 00b9cdd0 to 00b9cdfb has its CatchHandler @ 00b9d2f4 */
    uVar18 = FUN_0108f990(0);
    FUN_01092b54(&local_1b8,"/builds/master/acrobits/libsoftphone/shared/Rtp_Network_Interface.cpp",
                 0x16400000045,&local_90,0,uVar18);
    FUN_0121c4d4(&local_90);
    ppcVar22 = local_1b8;
    if (local_1b8 != (char **)0x0) {
      local_f0 = (char **)&DAT_0029b1fb;
      local_90 = (char **)0x0;
      auStack_88._0_8_ = auStack_88._0_8_ & 0xffffffff00000000;
      uStack_e8 = 3;
      uStack_a8 = CONCAT44(uStack_e4,3);
      local_a0 = (char **)0x0;
      uStack_98 = uStack_98 & 0xffffffff00000000;
      local_b0 = (char **)&DAT_0029b1fb;
                    /* try { // try from 00b9ce30 to 00b9cf1f has its CatchHandler @ 00b9d32c */
      FUN_0117da1c(&local_90,&local_a0,&local_f0,&local_b0);
      ppcVar22 = ppcVar22 + 8;
      uStack_b8 = auStack_88._0_8_;
      local_c0 = local_90;
      FUN_0117db64(ppcVar22,&local_c0);
      uStack_c8._0_4_ = 0x28;
      local_d0 = (char **)0x2c0955;
      uStack_d8 = uStack_98;
      local_e0 = local_a0;
      FUN_0117d7a0(ppcVar22,&local_d0,&local_e0);
      FUN_0117dc58(ppcVar22,&local_f0);
      ppcVar22 = local_1b8;
      local_f0 = (char **)&DAT_0029b1fb;
      local_90 = (char **)0x0;
      auStack_88._0_8_ = auStack_88._0_8_ & 0xffffffff00000000;
      uStack_e8 = 3;
      uStack_a8 = CONCAT44(uStack_e4,3);
      local_a0 = (char **)0x0;
      uStack_98 = uStack_98 & 0xffffffff00000000;
      local_b0 = (char **)&DAT_0029b1fb;
      FUN_0117da1c(&local_90,&local_a0,&local_f0,&local_b0);
      ppcVar22 = ppcVar22 + 8;
      uStack_b8 = auStack_88._0_8_;
      local_c0 = local_90;
      FUN_0117db64(ppcVar22,&local_c0);
      uStack_c8._0_4_ = 0x56;
      local_d0 = (char **)0x2b1939;
      uStack_d8 = uStack_98;
      local_e0 = local_a0;
      FUN_0117d7a0(ppcVar22,&local_d0,&local_e0);
      FUN_0117dc58(ppcVar22,&local_f0);
      ppcVar22 = local_1b8;
      local_d0 = (char **)&DAT_002ab27d;
      local_90 = (char **)0x0;
      auStack_88._0_8_ = auStack_88._0_8_ & 0xffffffff00000000;
      uStack_c8 = CONCAT44(uStack_c8._4_4_,4);
      local_a0 = (char **)0x0;
      uStack_98 = uStack_98 & 0xffffffff00000000;
      uStack_a8 = uStack_c8;
      local_b0 = (char **)&DAT_002ab27d;
                    /* try { // try from 00b9cf48 to 00b9cf8b has its CatchHandler @ 00b9d304 */
      FUN_0117da1c(&local_90,&local_a0,&local_d0,&local_b0);
      ppcVar22 = ppcVar22 + 8;
      uStack_b8 = auStack_88._0_8_;
      local_c0 = local_90;
      FUN_0117db64(ppcVar22,&local_c0);
      FUN_010ffe60(ppcVar22,param_1);
      FUN_0117dc58(ppcVar22,&local_d0);
    }
    FUN_0109275c(&local_1b8);
  }
  FUN_0121c4d4(auStack_160);
  FUN_0121c4d4(&local_188);
  FUN_00b9d3a8(&local_150);
  return;
}

