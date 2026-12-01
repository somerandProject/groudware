// rea decompile_all
// name: FUN_00f00570
// address: 0xf00570
// body: available
// range: 0xf00570-0xf01453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00f00570(long param_1,int *param_2,undefined1 (*param_3) [16],int param_4,int param_5,
            int param_6)

{
  byte *pbVar1;
  undefined8 *puVar2;
  undefined1 (*pauVar3) [16];
  void *__src;
  undefined1 *puVar4;
  byte *pbVar5;
  void *pvVar6;
  undefined1 *puVar7;
  void *__s;
  ushort uVar8;
  undefined4 uVar9;
  byte bVar10;
  undefined1 uVar11;
  undefined2 uVar12;
  char cVar13;
  long lVar14;
  bool bVar15;
  byte bVar16;
  undefined1 uVar17;
  bool bVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  char *pcVar22;
  int iVar23;
  uint uVar24;
  long lVar25;
  long lVar26;
  uint uVar27;
  ulong uVar28;
  float *pfVar29;
  int *piVar30;
  long lVar31;
  ulong uVar32;
  undefined1 (*pauVar33) [16];
  int *piVar34;
  uint *puVar35;
  ulong uVar36;
  long lVar37;
  undefined8 *puVar38;
  ulong uVar39;
  long lVar40;
  ushort *puVar41;
  int iVar42;
  ushort uVar43;
  int iVar44;
  undefined8 *puVar45;
  ulong extraout_x14;
  ulong extraout_x14_00;
  ulong extraout_x14_01;
  ulong extraout_x14_02;
  ulong extraout_x14_03;
  ulong extraout_x14_04;
  ulong uVar46;
  ushort uVar47;
  long extraout_x16;
  long extraout_x16_00;
  long extraout_x16_01;
  long extraout_x16_02;
  long extraout_x16_03;
  long extraout_x16_04;
  int iVar48;
  long lVar49;
  ushort uVar50;
  undefined8 uVar51;
  undefined1 auVar52 [16];
  undefined8 uVar53;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  int local_35e0;
  int local_35dc;
  int iStack_35bc;
  int local_35ac;
  int local_35a8;
  int iStack_35a4;
  uint local_35a0;
  int local_3598 [4];
  ushort local_3588 [4];
  undefined8 local_3580 [2];
  undefined1 auStack_356c [1276];
  int local_3070 [4];
  int local_3060 [4];
  undefined1 auStack_3050 [4336];
  undefined8 local_1f60;
  undefined8 uStack_1f58;
  undefined8 local_1f50;
  ulong uStack_1f48;
  undefined8 uStack_1f40;
  undefined8 uStack_1f38;
  undefined8 local_1f30;
  undefined8 local_1f20;
  undefined8 uStack_1f18;
  undefined8 local_1f10;
  undefined8 uStack_1f08;
  undefined8 uStack_1f00;
  undefined8 uStack_1ef8;
  undefined8 local_1ef0;
  undefined1 auStack_1ee0 [2688];
  float local_1460 [4];
  undefined8 uStack_1450;
  float afStack_1448 [50];
  undefined4 auStack_1380 [117];
  float local_11ac;
  int local_1188 [4];
  undefined1 local_1178;
  undefined1 auStack_1170 [4352];
  
  local_3580[0] = 0;
  local_3580[1] = 0;
  iVar21 = *(int *)(param_1 + 0x120c);
  pbVar5 = (byte *)(param_1 + 0x12b2);
  *(int *)(param_1 + 0x120c) = iVar21 + 1;
  *pbVar5 = (byte)iVar21 & 3;
  iVar21 = *(int *)(param_1 + 0x11f0);
  lVar49 = (long)iVar21 * 4;
  pvVar6 = (void *)(param_1 + 0x1c24 + lVar49);
  FUN_00f01454(param_1 + 0x10,param_1 + 0x13fa,*(undefined4 *)(param_1 + 0x11e8));
  iVar44 = *(int *)(param_1 + 0x11e8);
  uVar28 = (ulong)iVar44;
  lVar25 = (long)*(int *)(param_1 + 0x11e0);
  lVar26 = lVar25 * 5;
  if (0 < iVar44) {
    uVar32 = 0xfffffffffffffffe;
    if (-2 < (long)~uVar28) {
      uVar32 = ~uVar28;
    }
    uVar32 = uVar32 + uVar28 + 2;
    uVar39 = uVar28;
    if (7 < uVar32) {
      uVar36 = uVar32 & 0xfffffffffffffff8;
      uVar39 = uVar28 - uVar36;
      puVar38 = (undefined8 *)(param_1 + ((long)iVar21 + uVar28 + lVar26) * 4 + 0x1c14);
      puVar45 = (undefined8 *)(param_1 + uVar28 * 2 + 0x13f2);
      uVar46 = uVar36;
      do {
        puVar2 = puVar45 + -1;
        uVar51 = *puVar45;
        uVar46 = uVar46 - 8;
        puVar45 = puVar45 + -2;
        uVar51 = NEON_rev64(uVar51,2);
        uVar53 = NEON_rev64(*puVar2,2);
        auVar52._0_4_ = (int)(short)uVar51;
        auVar52._4_4_ = (int)(short)((ulong)uVar51 >> 0x10);
        auVar52._8_4_ = (int)(short)((ulong)uVar51 >> 0x20);
        auVar52._12_4_ = (int)(short)((ulong)uVar51 >> 0x30);
        auVar54._0_4_ = (int)(short)uVar53;
        auVar54._4_4_ = (int)(short)((ulong)uVar53 >> 0x10);
        auVar54._8_4_ = (int)(short)((ulong)uVar53 >> 0x20);
        auVar54._12_4_ = (int)(short)((ulong)uVar53 >> 0x30);
        auVar52 = NEON_scvtf(auVar52,4);
        auVar54 = NEON_scvtf(auVar54,4);
        auVar52 = NEON_rev64(auVar52,4);
        auVar54 = NEON_rev64(auVar54,4);
        auVar52 = NEON_ext(auVar52,auVar52,8,1);
        auVar54 = NEON_ext(auVar54,auVar54,8,1);
        puVar38[-1] = auVar54._8_8_;
        puVar38[-2] = auVar54._0_8_;
        puVar38[1] = auVar52._8_8_;
        *puVar38 = auVar52._0_8_;
        puVar38 = puVar38 + -4;
      } while (uVar46 != 0);
      if (uVar32 == uVar36) goto LAB_00f006e0;
    }
    lVar31 = uVar39 + 0x9fc;
    lVar37 = lVar49 + lVar25 * 0x14 + uVar39 * 4 + 0x1c20;
    do {
      lVar14 = lVar31 * 2;
      lVar40 = lVar31 + -0x9fc;
      lVar31 = lVar31 + -1;
      *(float *)(param_1 + lVar37) = (float)(int)*(short *)(param_1 + lVar14);
      lVar37 = lVar37 + -4;
    } while (1 < lVar40);
  }
LAB_00f006e0:
  uVar24 = iVar44 >> 3;
  uVar32 = (ulong)uVar24;
  lVar31 = (long)(uVar28 << 0x20) >> 0x23;
  *(float *)((long)pvVar6 + lVar25 * 0x14) = *(float *)((long)pvVar6 + lVar25 * 0x14) + 1e-06;
  lVar25 = (lVar31 + lVar26) * 4;
  uVar28 = -(ulong)(uVar24 >> 0x1f) & 0xfffffffe00000000 | uVar32 << 1;
  lVar37 = (uVar28 + lVar26) * 4;
  *(float *)((long)pvVar6 + lVar25) = *(float *)((long)pvVar6 + lVar25) + 1e-06;
  lVar25 = (uVar28 + lVar31 + lVar26) * 4;
  *(float *)((long)pvVar6 + lVar37) = *(float *)((long)pvVar6 + lVar37) + -1e-06;
  uVar28 = -(ulong)(uVar24 >> 0x1f) & 0xfffffffc00000000 | uVar32 << 2;
  lVar37 = (uVar28 + lVar26) * 4;
  *(float *)((long)pvVar6 + lVar25) = *(float *)((long)pvVar6 + lVar25) + -1e-06;
  lVar25 = (uVar28 + lVar31 + lVar26) * 4;
  *(float *)((long)pvVar6 + lVar37) = *(float *)((long)pvVar6 + lVar37) + 1e-06;
  lVar37 = (lVar26 + (long)(int)uVar24 * 6) * 4;
  *(float *)((long)pvVar6 + lVar25) = *(float *)((long)pvVar6 + lVar25) + 1e-06;
  *(float *)((long)pvVar6 + lVar37) = *(float *)((long)pvVar6 + lVar37) + -1e-06;
  lVar26 = (((-(ulong)(uVar24 >> 0x1f) & 0xfffffff800000000 | uVar32 << 3) - lVar31) + lVar26) * 4;
  *(float *)((long)pvVar6 + lVar26) = *(float *)((long)pvVar6 + lVar26) + -1e-06;
  if (*(int *)(param_1 + 0x1248) != 0) {
LAB_00f007bc:
    uVar24 = *(int *)(param_1 + 0x11e0) * 5 + *(int *)(param_1 + 0x11f0);
    memmove((void *)(param_1 + 0x1c24),
            (void *)(param_1 + (long)*(int *)(param_1 + 0x11e8) * 4 + 0x1c24),
            -(ulong)(uVar24 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar24 << 2);
    if (*(int *)(param_1 + 0x1248) == 0) {
      *(undefined4 *)(param_1 + 0x11c0) = auStack_1380[*(int *)(param_1 + 0x11e4)];
      *(undefined1 *)(param_1 + 0x11bd) = *(undefined1 *)(param_1 + 0x12ad);
      *(undefined4 *)(param_1 + 0x1238) = 0;
      iVar21 = *(int *)(param_3[1] + 8) + (int)LZCOUNT(*(undefined4 *)param_3[2]) + -0x19 >> 3;
    }
    else {
      iVar21 = 0;
    }
    *param_2 = iVar21;
    return 0;
  }
  puVar7 = (undefined1 *)(param_1 + 0x1290);
  FUN_00f0a8e4(param_1,local_1460,auStack_1ee0,pvVar6,*(undefined4 *)(param_1 + 0x13f4));
  FUN_00f0f7bc(param_1,local_1460,auStack_1ee0 + lVar49,pvVar6);
  FUN_00f0df80(param_1,local_1460,auStack_1ee0 + lVar49,pvVar6,param_4);
  FUN_00f10a80(param_1,local_1460,param_4);
  if ((*(int *)(param_1 + 0x17e0) == 0) || (*(int *)(param_1 + 0x11b4) < 0x4e)) goto LAB_00f00afc;
  lVar26 = param_1 + (long)*(int *)(param_1 + 0x1684) * 0x24;
  pcVar22 = (char *)(lVar26 + 0x17e8);
  *(undefined4 *)(param_1 + (long)*(int *)(param_1 + 0x1684) * 4 + 0x1284) = 1;
  memcpy(auStack_1170,(void *)(param_1 + 0x94),0x1100);
  auVar52 = *(undefined1 (*) [16])(param_1 + 0x1290);
  auVar54 = *(undefined1 (*) [16])(param_1 + 0x12a0);
  *(undefined4 *)(lVar26 + 0x1808) = *(undefined4 *)(param_1 + 0x12b0);
  *(long *)(lVar26 + 0x17f0) = auVar52._8_8_;
  *(long *)pcVar22 = auVar52._0_8_;
  *(long *)(lVar26 + 0x1800) = auVar54._8_8_;
  *(long *)(lVar26 + 0x17f8) = auVar54._0_8_;
  __memcpy_chk(auStack_356c,local_1460,(long)*(int *)(param_1 + 0x11e4) << 2,0x10);
  if ((*(int *)(param_1 + 0x1684) == 0) ||
     (*(int *)(param_1 + (long)(*(int *)(param_1 + 0x1684) + -1) * 4 + 0x1284) == 0)) {
    *(undefined1 *)(param_1 + 0x11bc) = *(undefined1 *)(param_1 + 0x1c18);
    cVar13 = *pcVar22 + *(char *)(param_1 + 0x17e4);
    if ('>' < cVar13) {
      cVar13 = '?';
    }
    *pcVar22 = cVar13;
  }
  FUN_00eedad4(local_3060,pcVar22,param_1 + 0x11bc,param_4 == 2,*(undefined4 *)(param_1 + 0x11e4));
  uVar24 = *(uint *)(param_1 + 0x11e4);
  uVar28 = (ulong)(int)uVar24;
  if (0 < (int)uVar24) {
    if (uVar24 < 8) {
      uVar39 = 0;
    }
    else {
      uVar39 = uVar28 & 0xfffffffffffffff8;
      pauVar33 = (undefined1 (*) [16])auStack_3050;
      pfVar29 = (float *)&uStack_1450;
      uVar32 = uVar39;
      do {
        pauVar3 = pauVar33 + -1;
        auVar52 = *pauVar33;
        pauVar33 = pauVar33 + 2;
        uVar32 = uVar32 - 8;
        auVar54 = NEON_scvtf(*pauVar3,4);
        auVar52 = NEON_scvtf(auVar52,4);
        pfVar29[-2] = auVar54._8_4_ * 1.5258789e-05;
        pfVar29[-1] = auVar54._12_4_ * 1.5258789e-05;
        pfVar29[-4] = auVar54._0_4_ * 1.5258789e-05;
        pfVar29[-3] = auVar54._4_4_ * 1.5258789e-05;
        pfVar29[2] = auVar52._8_4_ * 1.5258789e-05;
        pfVar29[3] = auVar52._12_4_ * 1.5258789e-05;
        *pfVar29 = auVar52._0_4_ * 1.5258789e-05;
        pfVar29[1] = auVar52._4_4_ * 1.5258789e-05;
        pfVar29 = pfVar29 + 8;
      } while (uVar32 != 0);
      if (uVar39 == uVar28) goto LAB_00f00aac;
    }
    lVar26 = uVar28 - uVar39;
    pfVar29 = local_1460 + uVar39;
    piVar34 = local_3060 + uVar39;
    do {
      lVar26 = lVar26 + -1;
      *pfVar29 = (float)*piVar34 * 1.5258789e-05;
      pfVar29 = pfVar29 + 1;
      piVar34 = piVar34 + 1;
    } while (lVar26 != 0);
  }
LAB_00f00aac:
  FUN_00f019fc(param_1,local_1460,pcVar22,auStack_1170,
               param_1 + (long)*(int *)(param_1 + 0x1684) * 0x140 + 0x1854,pvVar6);
  __memcpy_chk(local_1460,auStack_356c,(long)*(int *)(param_1 + 0x11e4) << 2,0x2ec);
LAB_00f00afc:
  iVar19 = FUN_00eedbb8(puVar7,*(undefined4 *)(param_1 + 0x11e4));
  __src = (void *)(param_1 + 0x94);
  local_1ef0 = *(undefined8 *)param_3[3];
  local_1f10 = *(undefined8 *)param_3[1];
  uStack_1f08 = *(undefined8 *)(param_3[1] + 8);
  uStack_1f00 = *(undefined8 *)param_3[2];
  uStack_1ef8 = *(undefined8 *)(param_3[2] + 8);
  uStack_1f18 = SUB168(*param_3,8);
  local_1f20 = SUB168(*param_3,0);
  memcpy(auStack_1170,__src,0x1100);
  bVar16 = 0;
  iStack_35bc = 0;
  local_35a8 = 0;
  iVar44 = local_35a8;
  iStack_35a4 = 0;
  bVar10 = *pbVar5;
  puVar4 = (undefined1 *)(param_1 + 0x1c18);
  uVar12 = *(undefined2 *)(param_1 + 0x169c);
  uVar9 = *(undefined4 *)(param_1 + 0x1698);
  uVar11 = 0;
  __s = (void *)(param_1 + 0x12b4);
  local_35ac = -1;
  uVar28 = 0x100;
  bVar15 = false;
  local_35dc = 0;
  local_35e0 = -1;
  local_35a8 = 0;
  local_35a0 = 0;
  uVar32 = extraout_x14;
  lVar26 = extraout_x16;
  iVar21 = local_35a8;
  local_35a8 = iVar44;
  if (iVar19 == -1) goto LAB_00f00e94;
  do {
    iVar21 = iStack_35bc;
    if (iVar19 != local_35e0) {
      if (local_35a0 != 0) {
        *(undefined8 *)param_3[3] = local_1ef0;
        *(undefined8 *)(param_3[1] + 8) = uStack_1f08;
        *(undefined8 *)param_3[1] = local_1f10;
        *(undefined8 *)(param_3[2] + 8) = uStack_1ef8;
        *(undefined8 *)param_3[2] = uStack_1f00;
        *(undefined8 *)(*param_3 + 8) = uStack_1f18;
        *(undefined8 *)*param_3 = local_1f20;
        memcpy(__src,auStack_1170,0x1100);
        *pbVar5 = bVar10;
        *(undefined2 *)(param_1 + 0x169c) = uVar12;
        *(undefined4 *)(param_1 + 0x1698) = uVar9;
      }
      FUN_00f019fc(param_1,local_1460,puVar7,__src,__s,pvVar6);
      if ((!bVar15) && (local_35a0 == 6)) {
        local_1f30 = *(undefined8 *)param_3[3];
        local_1f50 = *(undefined8 *)param_3[1];
        uStack_1f48 = *(ulong *)(param_3[1] + 8);
        uStack_1f38 = SUB168(param_3[2],8);
        uStack_1f40 = SUB168(param_3[2],0);
        uStack_1f58 = SUB168(*param_3,8);
        local_1f60 = SUB168(*param_3,0);
      }
      FUN_00f09318(param_1,param_3,*(undefined4 *)(param_1 + 0x1684),0,param_4);
      FUN_00f096cc(param_3,(long)*(char *)(param_1 + 0x12ad),(long)*(char *)(param_1 + 0x12ae),__s,
                   *(undefined4 *)(param_1 + 0x11e8));
      uVar17 = local_1178;
      iVar21 = *(int *)(param_3[1] + 8) + (int)LZCOUNT(*(undefined4 *)param_3[2]) + -0x20;
      uVar32 = extraout_x14_00;
      lVar26 = extraout_x16_00;
      if (param_5 < iVar21) {
        if ((!bVar15) && (local_35a0 == 6)) {
          *(undefined8 *)param_3[3] = local_1f30;
          *(ulong *)(param_3[1] + 8) = uStack_1f48;
          *(undefined8 *)param_3[1] = local_1f50;
          *(undefined8 *)(param_3[2] + 8) = uStack_1f38;
          *(undefined8 *)param_3[2] = uStack_1f40;
          *(undefined8 *)(*param_3 + 8) = uStack_1f58;
          *(undefined8 *)*param_3 = local_1f60;
          *puVar4 = local_1178;
          if (0 < (int)*(uint *)(param_1 + 0x11e4)) {
            memset((void *)(param_1 + 0x1290),4,(ulong)*(uint *)(param_1 + 0x11e4));
          }
          if (param_4 != 2) {
            *puVar7 = uVar17;
          }
          *(undefined2 *)(param_1 + 0x169c) = uVar12;
          *(undefined4 *)(param_1 + 0x1698) = uVar9;
          if (0 < (int)*(uint *)(param_1 + 0x11e8)) {
            memset(__s,0,(ulong)*(uint *)(param_1 + 0x11e8));
          }
          FUN_00f09318(param_1,param_3,*(undefined4 *)(param_1 + 0x1684),0,param_4);
          FUN_00f096cc(param_3,(long)*(char *)(param_1 + 0x12ad),(long)*(char *)(param_1 + 0x12ae),
                       __s,*(undefined4 *)(param_1 + 0x11e8));
          iVar21 = *(int *)(param_3[1] + 8) + (int)LZCOUNT(*(undefined4 *)param_3[2]) + -0x20;
          uVar32 = extraout_x14_01;
          lVar26 = extraout_x16_01;
        }
        if (local_35a0 == 0 && param_6 == 0) {
LAB_00f00e74:
          if (iVar21 <= param_5) goto LAB_00f007bc;
        }
      }
      else if (local_35a0 == 0 && param_6 == 0) goto LAB_00f00e74;
    }
LAB_00f00e94:
    do {
      if (local_35a0 == 6) {
        if ((bVar15) && (iVar19 == local_35ac || param_5 < iVar21)) {
          *(undefined8 *)param_3[3] = local_1f30;
          *(ulong *)(param_3[1] + 8) = uStack_1f48;
          *(undefined8 *)param_3[1] = local_1f50;
          *(undefined8 *)(param_3[2] + 8) = uStack_1f38;
          *(undefined8 *)param_3[2] = uStack_1f40;
          *(undefined8 *)(*param_3 + 8) = uStack_1f58;
          *(undefined8 *)*param_3 = local_1f60;
          memcpy(*(void **)*param_3,auStack_356c,uStack_1f48 >> 0x20);
          memcpy(__src,local_3060,0x1100);
          *puVar4 = uVar11;
        }
        goto LAB_00f007bc;
      }
      uVar50 = (ushort)uVar28;
      if (param_5 < iVar21) {
        if ((bVar15) || (local_35a0 < 2)) {
          iStack_35a4 = (int)(short)uVar50;
          bVar16 = 1;
          iStack_35bc = iVar21;
          if (bVar15) {
            bVar16 = 1;
            local_35e0 = iVar19;
            goto LAB_00f01158;
          }
        }
        else {
          iVar19 = -1;
          bVar16 = 0;
          local_11ac = local_11ac * 1.5;
          if (local_11ac <= 1.5) {
            local_11ac = 1.5;
          }
          *(undefined1 *)(param_1 + 0x12ae) = 0;
        }
        iVar44 = *(int *)(param_1 + 0x11e4);
        if (0 < iVar44) {
          uVar27 = *(uint *)(param_1 + 0x11ec);
          uVar39 = (ulong)(uVar27 - 1) + 1;
          uVar24 = ~(uVar27 - 1) & 1;
          lVar25 = uVar39 - uVar24;
          if (local_35a0 == 0) {
            uVar32 = (ulong)uVar27;
            iVar42 = 0;
            lVar49 = 0;
            do {
              lVar26 = lVar49 + 1;
              if ((int)(uVar27 * (int)lVar49) < (int)(uVar27 * (int)lVar26)) {
                lVar31 = (long)iVar42;
                iVar48 = 0;
                if (1 < uVar39) {
                  iVar20 = 0;
                  lVar31 = lVar25 + lVar31;
                  pcVar22 = (char *)(param_1 + 0x12b5 + (long)iVar42);
                  lVar37 = lVar25;
                  do {
                    pbVar1 = (byte *)(pcVar22 + -1);
                    cVar13 = *pcVar22;
                    pcVar22 = pcVar22 + 2;
                    iVar23 = -(int)cVar13;
                    if (-1 < cVar13) {
                      iVar23 = (int)cVar13;
                    }
                    iVar48 = (uint)*pbVar1 + iVar48;
                    lVar37 = lVar37 + -2;
                    iVar20 = iVar23 + iVar20;
                  } while (lVar37 != 0);
                  iVar48 = iVar20 + iVar48;
                  if (uVar24 == 0) goto LAB_00f01134;
                }
                iVar20 = (int)uVar32 - (int)lVar31;
                pcVar22 = (char *)((long)__s + lVar31);
                do {
                  cVar13 = *pcVar22;
                  iVar23 = -(int)cVar13;
                  if (-1 < cVar13) {
                    iVar23 = (int)cVar13;
                  }
                  iVar20 = iVar20 + -1;
                  iVar48 = iVar23 + iVar48;
                  pcVar22 = pcVar22 + 1;
                } while (iVar20 != 0);
              }
              else {
                iVar48 = 0;
              }
LAB_00f01134:
              local_3598[lVar49] = iVar48;
              local_3588[lVar49] = uVar50;
              iVar42 = iVar42 + uVar27;
              uVar32 = (ulong)((int)uVar32 + uVar27);
              lVar49 = lVar26;
            } while (lVar26 < iVar44);
          }
          else {
            iVar42 = 0;
            uVar32 = (ulong)uVar27;
            lVar49 = 0;
            do {
              lVar26 = lVar49 + 1;
              if ((int)(uVar27 * (int)lVar49) < (int)(uVar27 * (int)lVar26)) {
                lVar31 = (long)iVar42;
                iVar48 = 0;
                if (uVar39 < 2) {
LAB_00f01028:
                  iVar20 = (int)uVar32 - (int)lVar31;
                  pcVar22 = (char *)((long)__s + lVar31);
                  do {
                    cVar13 = *pcVar22;
                    iVar23 = -(int)cVar13;
                    if (-1 < cVar13) {
                      iVar23 = (int)cVar13;
                    }
                    iVar20 = iVar20 + -1;
                    iVar48 = iVar23 + iVar48;
                    pcVar22 = pcVar22 + 1;
                  } while (iVar20 != 0);
                }
                else {
                  iVar20 = 0;
                  lVar31 = lVar25 + lVar31;
                  pcVar22 = (char *)(param_1 + 0x12b5 + (long)iVar42);
                  lVar37 = lVar25;
                  do {
                    pbVar1 = (byte *)(pcVar22 + -1);
                    cVar13 = *pcVar22;
                    pcVar22 = pcVar22 + 2;
                    iVar23 = -(int)cVar13;
                    if (-1 < cVar13) {
                      iVar23 = (int)cVar13;
                    }
                    iVar48 = (uint)*pbVar1 + iVar48;
                    lVar37 = lVar37 + -2;
                    iVar20 = iVar23 + iVar20;
                  } while (lVar37 != 0);
                  iVar48 = iVar20 + iVar48;
                  if (uVar24 != 0) goto LAB_00f01028;
                }
                if (local_3598[lVar49] <= iVar48) goto LAB_00f01078;
LAB_00f01054:
                if (*(int *)((long)local_3580 + lVar49 * 4) != 0) goto LAB_00f01078;
                local_3598[lVar49] = iVar48;
                local_3588[lVar49] = uVar50;
              }
              else {
                iVar48 = 0;
                if (0 < local_3598[lVar49]) goto LAB_00f01054;
LAB_00f01078:
                *(undefined4 *)((long)local_3580 + lVar49 * 4) = 1;
              }
              iVar42 = iVar42 + uVar27;
              uVar32 = (ulong)((int)uVar32 + uVar27);
              lVar49 = lVar26;
            } while (lVar26 < iVar44);
          }
        }
        bVar15 = false;
        local_35e0 = iVar19;
      }
      else {
        if (param_5 + -5 <= iVar21) goto LAB_00f007bc;
        local_35dc = (int)(short)uVar50;
        if (iVar19 != local_35ac) {
          local_1f30 = *(undefined8 *)param_3[3];
          uStack_1f48 = SUB168(param_3[1],8);
          local_1f50 = SUB168(param_3[1],0);
          uStack_1f38 = SUB168(param_3[2],8);
          uStack_1f40 = SUB168(param_3[2],0);
          uStack_1f58 = SUB168(*param_3,8);
          local_1f60 = SUB168(*param_3,0);
          __memcpy_chk(auStack_356c,*(undefined8 *)*param_3,*(undefined4 *)(param_3[1] + 0xc),0x4fb)
          ;
          memcpy(local_3060,__src,0x1100);
          uVar11 = *puVar4;
          uVar32 = extraout_x14_02;
          lVar26 = extraout_x16_02;
        }
        bVar15 = true;
        local_35ac = iVar19;
        local_35a8 = iVar21;
      }
LAB_00f01158:
      if ((bool)(bVar15 & bVar16)) {
        iVar44 = iStack_35a4 - local_35dc >> 2;
        iVar21 = 0;
        if (iStack_35bc - local_35a8 != 0) {
          iVar21 = ((param_5 - local_35a8) * (iStack_35a4 - local_35dc)) /
                   (iStack_35bc - local_35a8);
        }
        uVar24 = iVar21 + local_35dc;
        iVar21 = (int)(short)uVar24;
        uVar27 = iVar44 + local_35dc;
        if (iVar21 <= (int)uVar27) {
          uVar27 = iStack_35a4 - iVar44;
          bVar18 = SBORROW4(iVar21,uVar27);
          iVar21 = iVar21 - uVar27;
LAB_00f011d0:
          if (iVar21 < 0 == bVar18) {
            uVar27 = uVar24;
          }
        }
        uVar28 = (ulong)uVar27;
        iVar21 = *(int *)(param_1 + 0x11e4);
      }
      else {
        if (iVar21 - param_5 != 0 && param_5 <= iVar21) {
          uVar27 = (int)uVar28 << 1;
          bVar18 = SBORROW4((int)(short)uVar50,0x4000);
          iVar21 = (short)uVar50 + -0x4000;
          uVar24 = 0x7fff;
          goto LAB_00f011d0;
        }
        iVar44 = 0;
        if (*(int *)(param_1 + 0x11e8) != 0) {
          iVar44 = ((iVar21 - param_5) * 0x80) / *(int *)(param_1 + 0x11e8);
        }
        iVar21 = FUN_00eedc40(iVar44 + 0x800);
        uVar28 = (ulong)((long)iVar21 * (long)(short)uVar50) >> 0x10;
        iVar21 = *(int *)(param_1 + 0x11e4);
        uVar32 = extraout_x14_04;
        lVar26 = extraout_x16_04;
      }
      if (0 < iVar21) {
        uVar39 = (ulong)iVar21;
        uVar50 = (ushort)uVar28;
        if (iVar21 == 1) {
          uVar32 = 0;
          iVar21 = (int)local_3580[0];
          while( true ) {
            uVar43 = uVar50;
            if (iVar21 != 0) {
              uVar43 = local_3588[uVar32];
            }
            uVar46 = uVar32 + 1;
            iVar21 = (int)((ulong)((long)local_1188[uVar32] * (long)(short)uVar43) >> 0x10);
            if (iVar21 < -0x7fffff) {
              iVar21 = -0x800000;
            }
            if (0x7ffffe < iVar21) {
              iVar21 = 0x7fffff;
            }
            local_3070[uVar32] = iVar21 << 8;
            if ((long)uVar39 <= (long)uVar46) break;
LAB_00f0129c:
            iVar21 = *(int *)((long)local_3580 + uVar46 * 4);
            uVar32 = uVar46;
          }
        }
        else {
          uVar46 = uVar39 & 0xfffffffffffffffe;
          piVar30 = (int *)((ulong)local_3580 | 4);
          puVar35 = (uint *)(local_3070 + 1);
          piVar34 = local_1188 + 1;
          puVar41 = (ushort *)((ulong)local_3588 | 2);
          uVar36 = uVar46;
          do {
            uVar43 = (ushort)uVar32;
            uVar47 = (ushort)lVar26;
            if (piVar30[-1] != 0) {
              uVar47 = puVar41[-1];
            }
            if (*piVar30 != 0) {
              uVar43 = *puVar41;
            }
            uVar8 = uVar50;
            if (piVar30[-1] != 0) {
              uVar8 = uVar47;
            }
            uVar47 = uVar50;
            if (*piVar30 != 0) {
              uVar47 = uVar43;
            }
            lVar26 = (long)piVar34[-1] * (long)(short)uVar8;
            iVar21 = (int)((ulong)lVar26 >> 0x10);
            if (iVar21 < -0x7fffff) {
              iVar21 = -0x800000;
            }
            iVar44 = (int)((ulong)((long)*piVar34 * (long)(short)uVar47) >> 0x10);
            if (iVar44 < -0x7fffff) {
              iVar44 = -0x800000;
            }
            if (0x7ffffe < iVar21) {
              iVar21 = 0x7fffff;
            }
            if (0x7ffffe < iVar44) {
              iVar44 = 0x7fffff;
            }
            uVar32 = (ulong)(uint)(iVar44 << 8);
            puVar41 = puVar41 + 2;
            piVar34 = piVar34 + 2;
            uVar36 = uVar36 - 2;
            puVar35[-1] = iVar21 << 8;
            *puVar35 = iVar44 << 8;
            puVar35 = puVar35 + 2;
            piVar30 = piVar30 + 2;
          } while (uVar36 != 0);
          if (uVar46 != uVar39) goto LAB_00f0129c;
        }
      }
      *puVar4 = local_1178;
      FUN_00eed918(puVar7,local_3070,puVar4,param_4 == 2);
      iVar19 = FUN_00eedbb8(puVar7,*(undefined4 *)(param_1 + 0x11e4));
      uVar24 = *(uint *)(param_1 + 0x11e4);
      uVar32 = (ulong)(int)uVar24;
      if (0 < (int)uVar24) {
        if (uVar24 < 8) {
          uVar46 = 0;
        }
        else {
          uVar46 = uVar32 & 0xfffffffffffffff8;
          uVar39 = uVar46;
          puVar38 = &uStack_1450;
          pauVar33 = (undefined1 (*) [16])local_3060;
          do {
            pauVar3 = pauVar33 + -1;
            auVar52 = *pauVar33;
            pauVar33 = pauVar33 + 2;
            uVar39 = uVar39 - 8;
            auVar54 = NEON_scvtf(*pauVar3,4);
            auVar52 = NEON_scvtf(auVar52,4);
            auVar55._0_8_ = CONCAT44(auVar52._4_4_ * 1.5258789e-05,auVar52._0_4_ * 1.5258789e-05);
            auVar55._8_4_ = auVar52._8_4_ * 1.5258789e-05;
            auVar55._12_4_ = auVar52._12_4_ * 1.5258789e-05;
            *(float *)(puVar38 + -1) = auVar54._8_4_ * 1.5258789e-05;
            *(float *)((long)puVar38 + -4) = auVar54._12_4_ * 1.5258789e-05;
            *(float *)(puVar38 + -2) = auVar54._0_4_ * 1.5258789e-05;
            *(float *)((long)puVar38 + -0xc) = auVar54._4_4_ * 1.5258789e-05;
            puVar38[1] = auVar55._8_8_;
            *puVar38 = auVar55._0_8_;
            puVar38 = puVar38 + 4;
          } while (uVar39 != 0);
          if (uVar46 == uVar32) goto LAB_00f00c48;
        }
        do {
          uVar39 = uVar46 + 1;
          local_1460[uVar46] = (float)local_3070[uVar46] * 1.5258789e-05;
          uVar46 = uVar39;
        } while ((long)uVar39 < (long)uVar32);
      }
LAB_00f00c48:
      local_35a0 = local_35a0 + 1;
      uVar32 = extraout_x14_03;
      lVar26 = extraout_x16_03;
      iVar21 = local_35a8;
    } while (iVar19 == local_35ac);
  } while( true );
}

