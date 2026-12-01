// rea decompile_all
// name: FUN_00397618
// address: 0x397618
// body: available
// range: 0x397618-0x397d2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00397618(long param_1,int *param_2,long param_3,int *param_4,undefined8 param_5,
                 undefined8 param_6,void *param_7,uint *param_8,long param_9,undefined8 param_10,
                 undefined8 param_11,void *param_12,undefined8 param_13)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  uint *puVar29;
  uint *puVar30;
  uint *puVar31;
  uint *puVar32;
  uint *puVar33;
  uint *puVar34;
  uint *puVar35;
  int iVar36;
  long lVar37;
  ulong uVar38;
  uint *puVar39;
  long lVar40;
  int *piVar41;
  uint uVar42;
  byte *pbVar43;
  ulong uVar44;
  void *pvVar45;
  void *pvVar46;
  uint *puVar47;
  undefined1 (*pauVar48) [16];
  int *piVar49;
  uint uVar50;
  long lVar51;
  uint *puVar52;
  ulong uVar53;
  int iVar54;
  uint uVar55;
  undefined8 uVar56;
  int iVar57;
  int iVar58;
  int iVar59;
  int iVar60;
  int iVar61;
  int iVar62;
  int iVar63;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  long local_a8;
  ulong uStack_a0;
  undefined1 local_98;
  undefined4 local_90;
  undefined2 uStack_8c;
  undefined2 uStack_8a;
  uint uStack_88;
  char cStack_84;
  undefined1 uStack_83;
  undefined4 local_80;
  uint uStack_7c;
  uint uStack_78;
  char local_74;
  undefined1 uStack_73;
  
  puVar39 = *(uint **)(param_2 + 2);
  puVar47 = param_8 + 2;
  puVar52 = *(uint **)puVar47;
  piVar41 = *(int **)(param_4 + 2);
  piVar49 = piVar41 + 1;
  puVar29 = (uint *)(piVar41 + 2);
  puVar30 = (uint *)(piVar41 + 3);
  if (*param_4 < 6) {
    piVar49 = param_4 + 3;
    piVar41 = param_4 + 2;
    puVar29 = (uint *)(param_4 + 4);
    puVar30 = (uint *)(param_4 + 5);
  }
  puVar31 = puVar52 + 3;
  puVar32 = puVar52 + 2;
  puVar33 = puVar52 + 1;
  if ((int)*param_8 < 6) {
    puVar52 = puVar47;
    puVar31 = param_8 + 5;
    puVar32 = param_8 + 4;
    puVar33 = param_8 + 3;
  }
  sVar8 = *(short *)(param_1 + 4);
  puVar4 = puVar39 + 3;
  puVar34 = puVar39 + 2;
  puVar35 = puVar39 + 1;
  if (*param_2 < 6) {
    puVar4 = (uint *)(param_2 + 5);
    puVar39 = (uint *)(param_2 + 2);
    puVar34 = (uint *)(param_2 + 4);
    puVar35 = (uint *)(param_2 + 3);
  }
  iVar36 = *piVar41;
  uVar55 = *puVar32;
  uVar42 = *puVar34;
  uVar6 = *puVar33;
  iVar54 = *piVar49;
  uVar5 = *puVar52;
  if ((int)*puVar39 <= (int)*puVar52) {
    uVar5 = *puVar39;
  }
  uVar50 = *puVar30;
  if ((int)*puVar4 <= (int)*puVar30) {
    uVar50 = *puVar4;
  }
  uVar3 = *puVar29;
  if ((int)*puVar31 <= (int)*puVar29) {
    uVar3 = *puVar31;
  }
  uVar14 = iVar54 * iVar36 * uVar3;
  sVar9 = *(short *)(param_1 + 8);
  sVar10 = *(short *)(param_1 + 2);
  sVar11 = *(short *)(param_1 + 6);
  sVar12 = *(short *)(param_1 + 0xc);
  sVar13 = *(short *)(param_1 + 10);
  uVar7 = *puVar35;
  uStack_73 = 0;
  local_80 = 1;
  uVar15 = uVar55 * uVar6 * uVar3;
  local_74 = -*(char *)(param_1 + 0x18);
  uStack_78 = uVar50;
  uStack_7c = uVar14;
  if (0 < (int)(uVar15 * uVar5)) {
    memset(param_12,0,(ulong)(uVar15 * uVar5) << 2);
  }
  if (0 < (int)uVar5) {
    uVar42 = uVar42 * uVar7;
    uVar53 = (ulong)uVar5;
    pvVar45 = param_12;
    do {
      uStack_83 = 0;
      local_90 = 0;
      uStack_8c = (undefined2)uVar50;
      uStack_8a = (undefined2)(uVar50 >> 0x10);
      cStack_84 = -*(char *)(param_1 + 0x14);
      local_98 = 0;
      local_a8 = (ulong)uVar14 << 0x20;
      uStack_a0 = (ulong)uVar42;
      uStack_c8 = 0;
      local_d0 = 0;
      uStack_b8 = 0;
      uStack_c0 = 0;
      local_b0 = 0x7fffffff80000000;
      uStack_88 = uVar42;
      FUN_00397ffc(&local_80,param_5,&local_90,param_3,&local_a8,param_11,&local_d0,param_13);
      FUN_00397d2c(param_11,uVar3,uVar6,uVar55,iVar36,iVar54,(int)sVar8,(int)sVar10,
                   (int)sVar9 + (int)sVar8,(int)sVar11 + (int)sVar10,(int)sVar12,(int)sVar13,pvVar45
                  );
      param_3 = param_3 + (int)(uVar50 * uVar42);
      uVar53 = uVar53 - 1;
      pvVar45 = (void *)((long)pvVar45 +
                        (-(ulong)(uVar15 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar15 << 2));
    } while (uVar53 != 0);
    if ((((param_7 != (void *)0x0) && (0 < (int)uVar5)) && (0 < (int)uVar6)) &&
       ((0 < (int)uVar55 && (0 < (int)uVar3)))) {
      uVar53 = (ulong)uVar3;
      uVar42 = 0;
      pvVar45 = param_12;
      do {
        uVar50 = 0;
        pvVar46 = pvVar45;
        do {
          lVar51 = 0;
          pvVar45 = pvVar46;
          do {
            if ((uVar3 < 8) ||
               ((lVar37 = lVar51 * (int)uVar3,
                (void *)((long)pvVar46 + lVar37 * 4) < (void *)((long)param_7 + uVar53 * 4) &&
                (param_7 < (void *)((long)pvVar46 + (lVar37 + uVar53) * 4))))) {
              uVar38 = 0;
              goto LAB_003979d0;
            }
            lVar37 = 0;
            uVar44 = uVar53 & 0xfffffff8;
            do {
              puVar1 = (undefined8 *)((long)param_7 + lVar37);
              puVar2 = (undefined8 *)((long)pvVar45 + lVar37);
              uVar56 = *puVar1;
              uVar17 = puVar1[3];
              uVar16 = puVar1[2];
              uVar44 = uVar44 - 8;
              lVar37 = lVar37 + 0x20;
              puVar2[1] = CONCAT44((int)((ulong)puVar2[1] >> 0x20) + (int)((ulong)puVar1[1] >> 0x20)
                                   ,(int)puVar2[1] + (int)puVar1[1]);
              *puVar2 = CONCAT44((int)((ulong)*puVar2 >> 0x20) + (int)((ulong)uVar56 >> 0x20),
                                 (int)*puVar2 + (int)uVar56);
              puVar2[3] = CONCAT44((int)((ulong)puVar2[3] >> 0x20) + (int)((ulong)uVar17 >> 0x20),
                                   (int)puVar2[3] + (int)uVar17);
              puVar2[2] = CONCAT44((int)((ulong)puVar2[2] >> 0x20) + (int)((ulong)uVar16 >> 0x20),
                                   (int)puVar2[2] + (int)uVar16);
              uVar38 = uVar53 & 0xfffffff8;
            } while (uVar44 != 0);
            for (; uVar38 != uVar53; uVar38 = uVar38 + 1) {
LAB_003979d0:
              lVar37 = uVar38 * 4;
              *(int *)((long)pvVar45 + lVar37) =
                   *(int *)((long)pvVar45 + lVar37) + *(int *)((long)param_7 + lVar37);
            }
            lVar51 = lVar51 + 1;
            pvVar45 = (void *)((long)pvVar45 + (long)(int)uVar3 * 4);
          } while ((uint)lVar51 != uVar55);
          uVar50 = uVar50 + 1;
          pvVar46 = pvVar45;
        } while (uVar50 != uVar6);
        uVar42 = uVar42 + 1;
      } while (uVar42 != uVar5);
    }
  }
  iVar36 = *(int *)(param_1 + 0x20);
  uVar5 = *(uint *)(param_1 + 0x24);
  uVar55 = *param_8;
  uVar53 = (ulong)uVar55;
  if ((int)uVar55 < 6) {
    if ((int)uVar55 < 1) {
      iVar54 = *(int *)(param_1 + 0x1c);
      uVar53 = 0;
      uVar55 = 1;
      goto LAB_00397bc8;
    }
  }
  else {
    puVar47 = *(uint **)(param_8 + 2);
  }
  if (uVar55 < 8) {
    uVar44 = 0;
    uVar55 = 1;
LAB_00397ac4:
    lVar51 = uVar53 - uVar44;
    puVar52 = puVar47 + uVar44;
    do {
      lVar51 = lVar51 + -1;
      uVar55 = *puVar52 * uVar55;
      puVar52 = puVar52 + 1;
    } while (lVar51 != 0);
  }
  else {
    uVar44 = uVar53 & 0xfffffff8;
    puVar52 = puVar47 + 4;
    iVar54 = 1;
    iVar57 = 1;
    iVar58 = 1;
    iVar59 = 1;
    iVar60 = 1;
    iVar61 = 1;
    iVar62 = 1;
    iVar63 = 1;
    uVar38 = uVar44;
    do {
      puVar29 = puVar52 + -4;
      puVar30 = puVar52 + -2;
      puVar39 = puVar52 + 2;
      uVar16 = *(undefined8 *)puVar52;
      uVar38 = uVar38 - 8;
      puVar52 = puVar52 + 8;
      iVar54 = (int)*(undefined8 *)puVar29 * iVar54;
      iVar57 = (int)((ulong)*(undefined8 *)puVar29 >> 0x20) * iVar57;
      iVar58 = (int)*(undefined8 *)puVar30 * iVar58;
      iVar59 = (int)((ulong)*(undefined8 *)puVar30 >> 0x20) * iVar59;
      iVar60 = (int)uVar16 * iVar60;
      iVar61 = (int)((ulong)uVar16 >> 0x20) * iVar61;
      iVar62 = (int)*(undefined8 *)puVar39 * iVar62;
      iVar63 = (int)((ulong)*(undefined8 *)puVar39 >> 0x20) * iVar63;
    } while (uVar38 != 0);
    uVar55 = iVar60 * iVar54 * iVar62 * iVar58 * iVar61 * iVar57 * iVar63 * iVar59;
    if (uVar44 != uVar53) goto LAB_00397ac4;
  }
  iVar54 = *(int *)(param_1 + 0x1c);
  if ((int)uVar55 < 0x10) {
    uVar53 = 0;
  }
  else {
    uVar6 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
    uVar42 = (int)uVar5 >> 0x1f & uVar5;
    uVar53 = 0;
    pauVar48 = (undefined1 (*) [16])((long)param_12 + 0x20);
    do {
      auVar21._4_4_ = uVar6;
      auVar21._0_4_ = uVar6;
      auVar21._8_4_ = uVar6;
      auVar21._12_4_ = uVar6;
      auVar64 = NEON_sshl(pauVar48[-2],auVar21,4);
      auVar22._4_4_ = uVar6;
      auVar22._0_4_ = uVar6;
      auVar22._8_4_ = uVar6;
      auVar22._12_4_ = uVar6;
      auVar69 = NEON_sshl(pauVar48[-1],auVar22,4);
      auVar23._4_4_ = uVar6;
      auVar23._0_4_ = uVar6;
      auVar23._8_4_ = uVar6;
      auVar23._12_4_ = uVar6;
      auVar71 = NEON_sshl(*pauVar48,auVar23,4);
      auVar65._4_4_ = iVar36;
      auVar65._0_4_ = iVar36;
      auVar65._8_4_ = iVar36;
      auVar65._12_4_ = iVar36;
      auVar65 = NEON_sqrdmulh(auVar64,auVar65,4);
      auVar24._4_4_ = uVar6;
      auVar24._0_4_ = uVar6;
      auVar24._8_4_ = uVar6;
      auVar24._12_4_ = uVar6;
      auVar74 = NEON_sshl(pauVar48[1],auVar24,4);
      auVar64._4_4_ = iVar36;
      auVar64._0_4_ = iVar36;
      auVar64._8_4_ = iVar36;
      auVar64._12_4_ = iVar36;
      auVar64 = NEON_sqrdmulh(auVar69,auVar64,4);
      auVar69._4_4_ = iVar36;
      auVar69._0_4_ = iVar36;
      auVar69._8_4_ = iVar36;
      auVar69._12_4_ = iVar36;
      auVar69 = NEON_sqrdmulh(auVar71,auVar69,4);
      auVar25._4_4_ = uVar42;
      auVar25._0_4_ = uVar42;
      auVar25._8_4_ = uVar42;
      auVar25._12_4_ = uVar42;
      auVar65 = NEON_srshl(auVar65,auVar25,4);
      auVar71._4_4_ = iVar36;
      auVar71._0_4_ = iVar36;
      auVar71._8_4_ = iVar36;
      auVar71._12_4_ = iVar36;
      auVar71 = NEON_sqrdmulh(auVar74,auVar71,4);
      auVar26._4_4_ = uVar42;
      auVar26._0_4_ = uVar42;
      auVar26._8_4_ = uVar42;
      auVar26._12_4_ = uVar42;
      auVar64 = NEON_srshl(auVar64,auVar26,4);
      auVar27._4_4_ = uVar42;
      auVar27._0_4_ = uVar42;
      auVar27._8_4_ = uVar42;
      auVar27._12_4_ = uVar42;
      auVar69 = NEON_srshl(auVar69,auVar27,4);
      auVar66._0_4_ = auVar65._0_4_ + iVar54;
      auVar66._4_4_ = auVar65._4_4_ + iVar54;
      auVar66._8_4_ = auVar65._8_4_ + iVar54;
      auVar66._12_4_ = auVar65._12_4_ + iVar54;
      auVar28._4_4_ = uVar42;
      auVar28._0_4_ = uVar42;
      auVar28._8_4_ = uVar42;
      auVar28._12_4_ = uVar42;
      auVar71 = NEON_srshl(auVar71,auVar28,4);
      auVar70._0_4_ = auVar64._0_4_ + iVar54;
      auVar70._4_4_ = auVar64._4_4_ + iVar54;
      auVar70._8_4_ = auVar64._8_4_ + iVar54;
      auVar70._12_4_ = auVar64._12_4_ + iVar54;
      auVar72._0_4_ = auVar69._0_4_ + iVar54;
      auVar72._4_4_ = auVar69._4_4_ + iVar54;
      auVar72._8_4_ = auVar69._8_4_ + iVar54;
      auVar72._12_4_ = auVar69._12_4_ + iVar54;
      auVar74._8_4_ = 0xff;
      auVar74._0_8_ = 0xff000000ff;
      auVar74._12_4_ = 0xff;
      auVar65 = NEON_smin(auVar66,auVar74,4);
      auVar75._0_4_ = auVar71._0_4_ + iVar54;
      auVar75._4_4_ = auVar71._4_4_ + iVar54;
      auVar75._8_4_ = auVar71._8_4_ + iVar54;
      auVar75._12_4_ = auVar71._12_4_ + iVar54;
      auVar18._8_4_ = 0xff;
      auVar18._0_8_ = 0xff000000ff;
      auVar18._12_4_ = 0xff;
      auVar64 = NEON_smin(auVar70,auVar18,4);
      auVar19._8_4_ = 0xff;
      auVar19._0_8_ = 0xff000000ff;
      auVar19._12_4_ = 0xff;
      auVar69 = NEON_smin(auVar72,auVar19,4);
      auVar65 = NEON_smax(auVar65,ZEXT816(0),4);
      auVar20._8_4_ = 0xff;
      auVar20._0_8_ = 0xff000000ff;
      auVar20._12_4_ = 0xff;
      auVar71 = NEON_smin(auVar75,auVar20,4);
      auVar64 = NEON_smax(auVar64,ZEXT816(0),4);
      auVar69 = NEON_smax(auVar69,ZEXT816(0),4);
      auVar67._8_8_ = auVar65._8_8_;
      auVar67._0_8_ = NEON_uqxtn(auVar65._0_8_,auVar65,4);
      auVar71 = NEON_smax(auVar71,ZEXT816(0),4);
      auVar73._8_8_ = auVar69._8_8_;
      auVar73._0_8_ = NEON_uqxtn(auVar69._0_8_,auVar69,4);
      auVar65 = NEON_uqxtn2(auVar67,auVar64,4);
      auVar64 = NEON_uqxtn2(auVar73,auVar71,4);
      auVar68._8_8_ = auVar65._8_8_;
      auVar68._0_8_ = NEON_uqxtn(auVar65._0_8_,auVar65,2);
      auVar65 = NEON_uqxtn2(auVar68,auVar64,2);
      ((undefined8 *)(param_9 + uVar53))[1] = auVar65._8_8_;
      *(undefined8 *)(param_9 + uVar53) = auVar65._0_8_;
      uVar53 = uVar53 + 0x10;
      pauVar48 = pauVar48 + 4;
    } while ((long)uVar53 <= (long)(int)(uVar55 - 0x10));
  }
  if ((int)uVar55 <= (int)uVar53) {
    return;
  }
LAB_00397bc8:
  uVar53 = uVar53 & 0xffffffff;
  uVar42 = 0;
  if ((int)uVar5 < 1) {
    uVar42 = -uVar5;
  }
  iVar57 = 1 << (ulong)(uVar5 & 0x1f);
  if ((int)uVar5 < 1) {
    iVar57 = 1;
  }
  uVar5 = ~(uint)(-1L << ((ulong)uVar42 & 0x3f));
  lVar51 = uVar55 - uVar53;
  if (iVar36 == -0x80000000) {
    piVar49 = (int *)((long)param_12 + uVar53 * 4);
    pbVar43 = (byte *)(param_9 + uVar53);
    do {
      if ((int)((long)*piVar49 * (long)iVar57) == -0x80000000) {
        uVar55 = 0x7fffffff;
      }
      else {
        lVar40 = (long)*piVar49 * (long)iVar57 * -0x80000000;
        lVar37 = 0x40000000;
        if (lVar40 < 0) {
          lVar37 = -0x3fffffff;
        }
        uVar53 = lVar37 + lVar40;
        uVar38 = uVar53 + 0x7fffffff;
        if (-1 < (long)uVar53) {
          uVar38 = uVar53;
        }
        uVar55 = (uint)(uVar38 >> 0x1f);
      }
      iVar36 = ((int)uVar55 >> (uVar42 & 0x1f)) + iVar54;
      if (((int)uVar5 >> 1) - ((int)uVar55 >> 0x1f) < (int)(uVar55 & uVar5)) {
        iVar36 = iVar36 + 1;
      }
      if (0xfe < iVar36) {
        iVar36 = 0xff;
      }
      lVar51 = lVar51 + -1;
      *pbVar43 = (byte)iVar36 & ((byte)(iVar36 >> 0x1f) ^ 0xff);
      piVar49 = piVar49 + 1;
      pbVar43 = pbVar43 + 1;
    } while (lVar51 != 0);
  }
  else {
    pbVar43 = (byte *)(param_9 + uVar53);
    piVar49 = (int *)((long)param_12 + uVar53 * 4);
    do {
      lVar37 = (long)iVar36;
      if ((int)((long)*piVar49 * (long)iVar57) != iVar36) {
        lVar37 = (long)*piVar49 * (long)iVar57;
      }
      lVar37 = lVar37 * iVar36;
      lVar40 = 0x40000000;
      if (lVar37 < 0) {
        lVar40 = -0x3fffffff;
      }
      uVar53 = lVar40 + lVar37;
      uVar38 = uVar53 + 0x7fffffff;
      if (-1 < (long)uVar53) {
        uVar38 = uVar53;
      }
      uVar55 = (uint)(uVar38 >> 0x1f);
      iVar58 = ((int)uVar55 >> (uVar42 & 0x1f)) + iVar54;
      if (((int)uVar5 >> 1) - ((int)uVar55 >> 0x1f) < (int)(uVar55 & uVar5)) {
        iVar58 = iVar58 + 1;
      }
      if (0xfe < iVar58) {
        iVar58 = 0xff;
      }
      lVar51 = lVar51 + -1;
      *pbVar43 = (byte)iVar58 & ((byte)(iVar58 >> 0x1f) ^ 0xff);
      pbVar43 = pbVar43 + 1;
      piVar49 = piVar49 + 1;
    } while (lVar51 != 0);
  }
  return;
}

