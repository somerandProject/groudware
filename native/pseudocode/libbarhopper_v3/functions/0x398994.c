// rea decompile_all
// name: FUN_00398994
// address: 0x398994
// body: available
// range: 0x398994-0x3990b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00398994(long param_1,long param_2,long param_3,int *param_4,long param_5,int *param_6,
                 undefined8 param_7,undefined8 param_8,void *param_9,uint *param_10,
                 undefined8 *param_11,undefined8 param_12,undefined8 param_13,void *param_14,
                 undefined8 param_15)

{
  undefined1 (*pauVar1) [16];
  ulong uVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  uint uVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  uint *puVar22;
  uint *puVar23;
  uint *puVar24;
  uint *puVar25;
  uint *puVar26;
  uint *puVar27;
  uint *puVar28;
  long lVar29;
  ulong uVar30;
  undefined1 (*pauVar31) [16];
  uint *puVar32;
  undefined8 *puVar33;
  int *piVar34;
  ulong uVar35;
  uint uVar36;
  ulong uVar37;
  uint *puVar38;
  void *pvVar39;
  void *pvVar40;
  undefined1 (*pauVar41) [16];
  uint uVar42;
  long lVar43;
  undefined8 *puVar44;
  ulong uVar45;
  uint uVar46;
  ulong uVar47;
  int iVar48;
  undefined8 uVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined8 uVar61;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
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
  uint local_78;
  undefined1 local_74;
  undefined1 uStack_73;
  
  puVar28 = *(uint **)(param_4 + 2);
  puVar38 = param_10 + 2;
  puVar32 = *(uint **)puVar38;
  piVar34 = *(int **)(param_6 + 2);
  piVar4 = piVar34 + 1;
  puVar22 = (uint *)(piVar34 + 2);
  puVar23 = (uint *)(piVar34 + 3);
  if (*param_6 < 6) {
    piVar4 = param_6 + 3;
    puVar22 = (uint *)(param_6 + 4);
    piVar34 = param_6 + 2;
    puVar23 = (uint *)(param_6 + 5);
  }
  puVar24 = puVar32 + 3;
  puVar25 = puVar32 + 2;
  puVar26 = puVar32 + 1;
  if ((int)*param_10 < 6) {
    puVar32 = puVar38;
    puVar24 = param_10 + 5;
    puVar25 = param_10 + 4;
    puVar26 = param_10 + 3;
  }
  puVar5 = puVar28;
  if (*param_4 < 6) {
    puVar5 = (uint *)(param_4 + 2);
  }
  puVar6 = puVar28 + 3;
  puVar27 = puVar28 + 2;
  puVar28 = puVar28 + 1;
  if (*param_4 < 6) {
    puVar6 = (uint *)(param_4 + 5);
    puVar27 = (uint *)(param_4 + 4);
    puVar28 = (uint *)(param_4 + 3);
  }
  uVar9 = *puVar32;
  if ((int)*puVar5 <= (int)*puVar32) {
    uVar9 = *puVar5;
  }
  iVar48 = *piVar34;
  iVar50 = *piVar4;
  uVar46 = *puVar26;
  uVar7 = *puVar25;
  uVar42 = *puVar27;
  uVar36 = *puVar23;
  if ((int)*puVar6 <= (int)*puVar23) {
    uVar36 = *puVar6;
  }
  sVar10 = *(short *)(param_1 + 4);
  sVar11 = *(short *)(param_1 + 8);
  sVar12 = *(short *)(param_1 + 2);
  sVar13 = *(short *)(param_1 + 6);
  sVar14 = *(short *)(param_1 + 0xc);
  sVar15 = *(short *)(param_1 + 10);
  uVar8 = *puVar28;
  uStack_73 = 0;
  uVar3 = *puVar22;
  if ((int)*puVar24 <= (int)*puVar22) {
    uVar3 = *puVar24;
  }
  uVar16 = uVar7 * uVar46 * uVar3;
  uVar17 = iVar50 * iVar48 * uVar3;
  local_80 = 1;
  local_74 = 0;
  local_78 = uVar36;
  uStack_7c = uVar17;
  if (0 < (int)(uVar16 * uVar9)) {
    memset(param_14,0,(ulong)(uVar16 * uVar9) << 2);
  }
  if (0 < (int)uVar9) {
    uVar47 = (ulong)uVar9;
    uVar42 = uVar42 * uVar8;
    pvVar39 = param_14;
    do {
      uStack_83 = 0;
      local_90 = 0;
      uStack_8c = (undefined2)uVar36;
      uStack_8a = (undefined2)(uVar36 >> 0x10);
      cStack_84 = -*(char *)(param_1 + 0x14);
      local_98 = 0;
      local_a8 = (ulong)uVar17 << 0x20;
      uStack_a0 = (ulong)uVar42;
      uStack_c8 = 0;
      local_d0 = 0;
      uStack_b8 = 0;
      uStack_c0 = 0;
      local_b0 = 0x7fffffff80000000;
      uStack_88 = uVar42;
      FUN_00284e90(&local_80,param_7,&local_90,param_5,&local_a8,param_13,&local_d0,param_15);
      FUN_00397d2c(param_13,uVar3,uVar46,uVar7,iVar48,iVar50,(int)sVar10,(int)sVar12,
                   (int)sVar11 + (int)sVar10,(int)sVar13 + (int)sVar12,(int)sVar14,(int)sVar15,
                   pvVar39);
      param_5 = param_5 + (int)(uVar36 * uVar42);
      uVar47 = uVar47 - 1;
      pvVar39 = (void *)((long)pvVar39 +
                        (-(ulong)(uVar16 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar16 << 2));
    } while (uVar47 != 0);
    if ((((param_9 != (void *)0x0) && (0 < (int)uVar9)) && (0 < (int)uVar46)) &&
       ((0 < (int)uVar7 && (0 < (int)uVar3)))) {
      uVar47 = (ulong)uVar3;
      uVar36 = 0;
      pvVar39 = param_14;
      do {
        uVar42 = 0;
        pvVar40 = pvVar39;
        do {
          lVar43 = 0;
          pvVar39 = pvVar40;
          do {
            if ((uVar3 < 8) ||
               ((lVar29 = lVar43 * (int)uVar3,
                (void *)((long)pvVar40 + lVar29 * 4) < (void *)((long)param_9 + uVar47 * 4) &&
                (param_9 < (void *)((long)pvVar40 + (lVar29 + uVar47) * 4))))) {
              uVar30 = 0;
              goto LAB_00398d74;
            }
            lVar29 = 0;
            uVar37 = uVar47 & 0xfffffff8;
            do {
              puVar44 = (undefined8 *)((long)param_9 + lVar29);
              puVar33 = (undefined8 *)((long)pvVar39 + lVar29);
              uVar49 = *puVar44;
              uVar18 = puVar44[3];
              uVar61 = puVar44[2];
              uVar37 = uVar37 - 8;
              lVar29 = lVar29 + 0x20;
              puVar33[1] = CONCAT44((int)((ulong)puVar33[1] >> 0x20) +
                                    (int)((ulong)puVar44[1] >> 0x20),
                                    (int)puVar33[1] + (int)puVar44[1]);
              *puVar33 = CONCAT44((int)((ulong)*puVar33 >> 0x20) + (int)((ulong)uVar49 >> 0x20),
                                  (int)*puVar33 + (int)uVar49);
              puVar33[3] = CONCAT44((int)((ulong)puVar33[3] >> 0x20) + (int)((ulong)uVar18 >> 0x20),
                                    (int)puVar33[3] + (int)uVar18);
              puVar33[2] = CONCAT44((int)((ulong)puVar33[2] >> 0x20) + (int)((ulong)uVar61 >> 0x20),
                                    (int)puVar33[2] + (int)uVar61);
              uVar30 = uVar47 & 0xfffffff8;
            } while (uVar37 != 0);
            for (; uVar30 != uVar47; uVar30 = uVar30 + 1) {
LAB_00398d74:
              lVar29 = uVar30 * 4;
              *(int *)((long)pvVar39 + lVar29) =
                   *(int *)((long)pvVar39 + lVar29) + *(int *)((long)param_9 + lVar29);
            }
            lVar43 = lVar43 + 1;
            pvVar39 = (void *)((long)pvVar39 + (long)(int)uVar3 * 4);
          } while ((uint)lVar43 != uVar7);
          uVar42 = uVar42 + 1;
          pvVar40 = pvVar39;
        } while (uVar42 != uVar46);
        uVar36 = uVar36 + 1;
      } while (uVar36 != uVar9);
    }
  }
  uVar9 = *param_10;
  uVar47 = (ulong)uVar9;
  if ((int)uVar9 < 6) {
    if ((int)uVar9 < 1) {
      iVar48 = *(int *)(param_1 + 0x1c);
      uVar9 = 0;
      if (uVar3 != 0) {
        uVar9 = 1 / (int)uVar3;
      }
      goto joined_r0x00398eac;
    }
  }
  else {
    puVar38 = *(uint **)(param_10 + 2);
  }
  if (uVar9 < 8) {
    uVar37 = 0;
    iVar50 = 1;
LAB_00398e68:
    lVar43 = uVar47 - uVar37;
    puVar32 = puVar38 + uVar37;
    do {
      lVar43 = lVar43 + -1;
      iVar50 = *puVar32 * iVar50;
      puVar32 = puVar32 + 1;
    } while (lVar43 != 0);
  }
  else {
    uVar37 = uVar47 & 0xfffffff8;
    puVar32 = puVar38 + 4;
    iVar48 = 1;
    iVar50 = 1;
    iVar51 = 1;
    iVar52 = 1;
    iVar53 = 1;
    iVar54 = 1;
    iVar55 = 1;
    iVar56 = 1;
    uVar30 = uVar37;
    do {
      puVar22 = puVar32 + -4;
      puVar23 = puVar32 + -2;
      puVar28 = puVar32 + 2;
      uVar61 = *(undefined8 *)puVar32;
      uVar30 = uVar30 - 8;
      puVar32 = puVar32 + 8;
      iVar48 = (int)*(undefined8 *)puVar22 * iVar48;
      iVar50 = (int)((ulong)*(undefined8 *)puVar22 >> 0x20) * iVar50;
      iVar51 = (int)*(undefined8 *)puVar23 * iVar51;
      iVar52 = (int)((ulong)*(undefined8 *)puVar23 >> 0x20) * iVar52;
      iVar53 = (int)uVar61 * iVar53;
      iVar54 = (int)((ulong)uVar61 >> 0x20) * iVar54;
      iVar55 = (int)*(undefined8 *)puVar28 * iVar55;
      iVar56 = (int)((ulong)*(undefined8 *)puVar28 >> 0x20) * iVar56;
    } while (uVar30 != 0);
    iVar50 = iVar53 * iVar48 * iVar55 * iVar51 * iVar54 * iVar50 * iVar56 * iVar52;
    if (uVar37 != uVar47) goto LAB_00398e68;
  }
  iVar48 = *(int *)(param_1 + 0x1c);
  uVar9 = 0;
  if (uVar3 != 0) {
    uVar9 = iVar50 / (int)uVar3;
  }
joined_r0x00398eac:
  if ((int)uVar3 < 8) {
    uVar47 = 0;
  }
  else {
    if ((int)uVar9 < 1) {
      return;
    }
    uVar47 = 0;
    pauVar41 = (undefined1 (*) [16])((long)param_14 + 0x10);
    puVar44 = param_11;
    do {
      pauVar31 = (undefined1 (*) [16])(param_3 + uVar47 * 4);
      pauVar1 = (undefined1 (*) [16])(param_2 + uVar47 * 4);
      auVar59 = *pauVar31;
      auVar60 = pauVar31[1];
      auVar20 = *pauVar1;
      auVar21 = pauVar1[1];
      auVar57 = NEON_smax(auVar59,ZEXT816(0),4);
      auVar58 = NEON_smax(auVar60,ZEXT816(0),4);
      auVar59 = NEON_smin(auVar59,ZEXT816(0),4);
      auVar60 = NEON_smin(auVar60,ZEXT816(0),4);
      pauVar31 = pauVar41;
      puVar33 = puVar44;
      uVar30 = (ulong)uVar9;
      do {
        pauVar1 = pauVar31 + -1;
        auVar63 = *pauVar31;
        uVar30 = uVar30 - 1;
        pauVar31 = (undefined1 (*) [16])(*pauVar31 + (ulong)uVar3 * 4);
        auVar62 = NEON_sshl(*pauVar1,auVar57,4);
        auVar66 = NEON_sshl(auVar63,auVar58,4);
        auVar63 = NEON_sqrdmulh(auVar62,auVar20,4);
        auVar62 = NEON_sqrdmulh(auVar66,auVar21,4);
        auVar63 = NEON_srshl(auVar63,auVar59,4);
        auVar62 = NEON_srshl(auVar62,auVar60,4);
        auVar64._0_4_ = auVar63._0_4_ + iVar48;
        auVar64._4_4_ = auVar63._4_4_ + iVar48;
        auVar64._8_4_ = auVar63._8_4_ + iVar48;
        auVar64._12_4_ = auVar63._12_4_ + iVar48;
        auVar67._0_4_ = auVar62._0_4_ + iVar48;
        auVar67._4_4_ = auVar62._4_4_ + iVar48;
        auVar67._8_4_ = auVar62._8_4_ + iVar48;
        auVar67._12_4_ = auVar62._12_4_ + iVar48;
        auVar63._8_4_ = 0xffffff80;
        auVar63._0_8_ = 0xffffff80ffffff80;
        auVar63._12_4_ = 0xffffff80;
        auVar63 = NEON_smax(auVar64,auVar63,4);
        auVar62._8_4_ = 0xffffff80;
        auVar62._0_8_ = 0xffffff80ffffff80;
        auVar62._12_4_ = 0xffffff80;
        auVar62 = NEON_smax(auVar67,auVar62,4);
        auVar66._8_4_ = 0x7f;
        auVar66._0_8_ = 0x7f0000007f;
        auVar66._12_4_ = 0x7f;
        auVar63 = NEON_smin(auVar63,auVar66,4);
        auVar19._8_4_ = 0x7f;
        auVar19._0_8_ = 0x7f0000007f;
        auVar19._12_4_ = 0x7f;
        auVar62 = NEON_smin(auVar62,auVar19,4);
        auVar65._8_8_ = auVar63._8_8_;
        auVar65._0_8_ = NEON_sqxtn(auVar63._0_8_,auVar63,4);
        auVar63 = NEON_sqxtn2(auVar65,auVar62,4);
        uVar61 = NEON_sqxtn(auVar63._0_8_,auVar63,2);
        *puVar33 = uVar61;
        puVar33 = (undefined8 *)((long)puVar33 + (ulong)uVar3);
      } while (uVar30 != 0);
      uVar47 = uVar47 + 8;
      puVar44 = puVar44 + 1;
      pauVar41 = pauVar41 + 2;
    } while ((long)uVar47 <= (long)(int)(uVar3 - 8));
  }
  if ((0 < (int)uVar9) && ((int)uVar47 < (int)uVar3)) {
    uVar30 = uVar47 & 0xffffffff;
    do {
      uVar37 = uVar47 & 0xffffffff;
      uVar35 = (ulong)uVar9;
      do {
        uVar46 = *(uint *)(param_3 + uVar30 * 4);
        iVar51 = *(int *)(param_2 + uVar30 * 4);
        iVar50 = 1 << (ulong)(uVar46 & 0x1f);
        uVar36 = 0;
        if ((int)uVar46 < 1) {
          uVar36 = -uVar46;
        }
        if ((int)uVar46 < 1) {
          iVar50 = 1;
        }
        lVar43 = (long)iVar50 * (long)*(int *)((long)param_14 + uVar37 * 4);
        if (((int)lVar43 == iVar51) && (lVar43 = (long)iVar51, iVar51 == -0x80000000)) {
          uVar45 = 0x7fffffff;
        }
        else {
          lVar43 = lVar43 * iVar51;
          lVar29 = 0x40000000;
          if (lVar43 < 0) {
            lVar29 = -0x3fffffff;
          }
          uVar2 = lVar29 + lVar43;
          uVar45 = uVar2 + 0x7fffffff;
          if (-1 < (long)uVar2) {
            uVar45 = uVar2;
          }
          uVar45 = uVar45 >> 0x1f;
        }
        uVar46 = (uint)(-1L << ((ulong)uVar36 & 0x3f));
        iVar50 = ((int)(uint)uVar45 >> (uVar36 & 0x1f)) + iVar48;
        if ((int)(((uint)(uVar45 >> 0x1f) & 1) + ((int)~uVar46 >> 1)) <
            (int)((uint)uVar45 & (uVar46 ^ 0xffffffff))) {
          iVar50 = iVar50 + 1;
        }
        if (iVar50 < -0x7f) {
          iVar50 = -0x80;
        }
        if (0x7e < iVar50) {
          iVar50 = 0x7f;
        }
        uVar35 = uVar35 - 1;
        *(char *)((long)param_11 + uVar37) = (char)iVar50;
        uVar37 = uVar37 + (long)(int)uVar3;
      } while (uVar35 != 0);
      uVar30 = uVar30 + 1;
      param_11 = (undefined8 *)((long)param_11 + 1);
      param_14 = (void *)((long)param_14 + 4);
    } while (uVar30 != uVar3);
  }
  return;
}

