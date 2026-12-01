// rea decompile_all
// name: FUN_003990b8
// address: 0x3990b8
// body: available
// range: 0x3990b8-0x3997b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003990b8(long param_1,long param_2,long param_3,int *param_4,long param_5,int *param_6,
                 undefined8 param_7,undefined8 param_8,void *param_9,uint *param_10,long param_11,
                 undefined8 param_12,undefined8 param_13,void *param_14,undefined8 param_15)

{
  undefined1 (*pauVar1) [16];
  uint uVar2;
  uint *puVar3;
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
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  uint *puVar22;
  uint *puVar23;
  uint *puVar24;
  uint *puVar25;
  long lVar26;
  undefined1 (*pauVar27) [16];
  uint *puVar28;
  undefined8 *puVar29;
  int *piVar30;
  undefined2 *puVar31;
  uint uVar32;
  ulong uVar33;
  ulong uVar34;
  uint *puVar35;
  undefined2 *puVar36;
  undefined8 *puVar37;
  void *pvVar38;
  int *piVar39;
  void *pvVar40;
  undefined1 (*pauVar41) [16];
  uint uVar42;
  long lVar43;
  ulong uVar44;
  ulong uVar45;
  ulong uVar46;
  uint uVar47;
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
  undefined8 uVar65;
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
  uint uStack_8c;
  uint uStack_88;
  short sStack_84;
  undefined1 uStack_82;
  undefined4 local_80;
  uint uStack_7c;
  uint uStack_78;
  undefined1 local_74;
  undefined1 uStack_73;
  
  puVar25 = *(uint **)(param_4 + 2);
  puVar35 = param_10 + 2;
  puVar28 = *(uint **)puVar35;
  piVar30 = *(int **)(param_6 + 2);
  piVar39 = piVar30 + 1;
  puVar19 = (uint *)(piVar30 + 2);
  puVar20 = (uint *)(piVar30 + 3);
  if (*param_6 < 6) {
    piVar39 = param_6 + 3;
    puVar19 = (uint *)(param_6 + 4);
    piVar30 = param_6 + 2;
    puVar20 = (uint *)(param_6 + 5);
  }
  puVar21 = puVar28 + 3;
  puVar22 = puVar28 + 2;
  puVar23 = puVar28 + 1;
  if ((int)*param_10 < 6) {
    puVar28 = puVar35;
    puVar21 = param_10 + 5;
    puVar22 = param_10 + 4;
    puVar23 = param_10 + 3;
  }
  puVar3 = puVar25;
  if (*param_4 < 6) {
    puVar3 = (uint *)(param_4 + 2);
  }
  puVar4 = puVar25 + 3;
  puVar24 = puVar25 + 2;
  puVar25 = puVar25 + 1;
  if (*param_4 < 6) {
    puVar4 = (uint *)(param_4 + 5);
    puVar24 = (uint *)(param_4 + 4);
    puVar25 = (uint *)(param_4 + 3);
  }
  uVar7 = *puVar28;
  if ((int)*puVar3 <= (int)*puVar28) {
    uVar7 = *puVar3;
  }
  iVar48 = *piVar30;
  uVar47 = *puVar23;
  uVar5 = *puVar22;
  iVar50 = *piVar39;
  uVar42 = *puVar25;
  uVar32 = *puVar20;
  if ((int)*puVar4 <= (int)*puVar20) {
    uVar32 = *puVar4;
  }
  sVar8 = *(short *)(param_1 + 4);
  sVar9 = *(short *)(param_1 + 8);
  sVar10 = *(short *)(param_1 + 2);
  sVar11 = *(short *)(param_1 + 6);
  sVar12 = *(short *)(param_1 + 0xc);
  sVar13 = *(short *)(param_1 + 10);
  uVar6 = *puVar24;
  uVar2 = *puVar19;
  if ((int)*puVar21 <= (int)*puVar19) {
    uVar2 = *puVar21;
  }
  uVar44 = (ulong)uVar2;
  uVar14 = uVar5 * uVar47 * uVar2;
  uVar15 = iVar50 * iVar48 * uVar2;
  uStack_73 = 0;
  local_80 = 1;
  local_74 = 0;
  uStack_78 = uVar32;
  uStack_7c = uVar15;
  if (0 < (int)(uVar14 * uVar7)) {
    memset(param_14,0,(ulong)(uVar14 * uVar7) << 2);
  }
  if (0 < (int)uVar7) {
    uVar6 = uVar6 * uVar42;
    uVar45 = (ulong)uVar7;
    pvVar38 = param_14;
    do {
      uStack_82 = 0;
      local_90 = 0;
      sStack_84 = -*(short *)(param_1 + 0x14);
      local_98 = 0;
      local_a8 = (ulong)uVar15 << 0x20;
      uStack_a0 = (ulong)uVar6;
      uStack_c8 = 0;
      local_d0 = 0;
      uStack_b8 = 0;
      uStack_c0 = 0;
      local_b0 = 0x7fffffff80000000;
      uStack_8c = uVar32;
      uStack_88 = uVar6;
      FUN_003997b4(&local_80,param_7,&local_90,param_5,&local_a8,param_13,&local_d0,param_15);
      FUN_00397d2c(param_13,uVar44,uVar47,uVar5,iVar48,iVar50,(int)sVar8,(int)sVar10,
                   (int)sVar9 + (int)sVar8,(int)sVar11 + (int)sVar10,(int)sVar12,(int)sVar13,pvVar38
                  );
      uVar45 = uVar45 - 1;
      param_5 = param_5 + (-(ulong)(uVar32 * uVar6 >> 0x1f) & 0xfffffffe00000000 |
                          (ulong)(uVar32 * uVar6) << 1);
      pvVar38 = (void *)((long)pvVar38 +
                        (-(ulong)(uVar14 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar14 << 2));
    } while (uVar45 != 0);
    if ((((param_9 != (void *)0x0) && (0 < (int)uVar7)) && (0 < (int)uVar47)) &&
       ((0 < (int)uVar5 && (0 < (int)uVar2)))) {
      uVar32 = 0;
      pvVar38 = param_14;
      do {
        uVar42 = 0;
        pvVar40 = pvVar38;
        do {
          lVar43 = 0;
          pvVar38 = pvVar40;
          do {
            if ((uVar2 < 8) ||
               ((lVar26 = lVar43 * (int)uVar2,
                (void *)((long)pvVar40 + lVar26 * 4) < (void *)((long)param_9 + uVar44 * 4) &&
                (param_9 < (void *)((long)pvVar40 + (lVar26 + uVar44) * 4))))) {
              uVar45 = 0;
              goto LAB_0039947c;
            }
            lVar26 = 0;
            uVar34 = uVar44 & 0xfffffff8;
            do {
              puVar37 = (undefined8 *)((long)param_9 + lVar26);
              puVar29 = (undefined8 *)((long)pvVar38 + lVar26);
              uVar49 = *puVar37;
              uVar65 = puVar37[3];
              uVar61 = puVar37[2];
              uVar34 = uVar34 - 8;
              lVar26 = lVar26 + 0x20;
              puVar29[1] = CONCAT44((int)((ulong)puVar29[1] >> 0x20) +
                                    (int)((ulong)puVar37[1] >> 0x20),
                                    (int)puVar29[1] + (int)puVar37[1]);
              *puVar29 = CONCAT44((int)((ulong)*puVar29 >> 0x20) + (int)((ulong)uVar49 >> 0x20),
                                  (int)*puVar29 + (int)uVar49);
              puVar29[3] = CONCAT44((int)((ulong)puVar29[3] >> 0x20) + (int)((ulong)uVar65 >> 0x20),
                                    (int)puVar29[3] + (int)uVar65);
              puVar29[2] = CONCAT44((int)((ulong)puVar29[2] >> 0x20) + (int)((ulong)uVar61 >> 0x20),
                                    (int)puVar29[2] + (int)uVar61);
              uVar45 = uVar44 & 0xfffffff8;
            } while (uVar34 != 0);
            for (; uVar45 != uVar44; uVar45 = uVar45 + 1) {
LAB_0039947c:
              lVar26 = uVar45 * 4;
              *(int *)((long)pvVar38 + lVar26) =
                   *(int *)((long)pvVar38 + lVar26) + *(int *)((long)param_9 + lVar26);
            }
            lVar43 = lVar43 + 1;
            pvVar38 = (void *)((long)pvVar38 + (long)(int)uVar2 * 4);
          } while ((uint)lVar43 != uVar5);
          uVar42 = uVar42 + 1;
          pvVar40 = pvVar38;
        } while (uVar42 != uVar47);
        uVar32 = uVar32 + 1;
      } while (uVar32 != uVar7);
    }
  }
  uVar7 = *param_10;
  uVar45 = (ulong)uVar7;
  if ((int)uVar7 < 6) {
    if ((int)uVar7 < 1) {
      iVar48 = 1;
      goto LAB_00399584;
    }
  }
  else {
    puVar35 = *(uint **)(param_10 + 2);
  }
  if (uVar7 < 8) {
    uVar33 = 0;
    iVar48 = 1;
  }
  else {
    uVar33 = uVar45 & 0xfffffff8;
    puVar28 = puVar35 + 4;
    iVar48 = 1;
    iVar50 = 1;
    iVar51 = 1;
    iVar52 = 1;
    iVar53 = 1;
    iVar54 = 1;
    iVar55 = 1;
    iVar56 = 1;
    uVar34 = uVar33;
    do {
      puVar19 = puVar28 + -4;
      puVar20 = puVar28 + -2;
      puVar25 = puVar28 + 2;
      uVar61 = *(undefined8 *)puVar28;
      uVar34 = uVar34 - 8;
      puVar28 = puVar28 + 8;
      iVar48 = (int)*(undefined8 *)puVar19 * iVar48;
      iVar50 = (int)((ulong)*(undefined8 *)puVar19 >> 0x20) * iVar50;
      iVar51 = (int)*(undefined8 *)puVar20 * iVar51;
      iVar52 = (int)((ulong)*(undefined8 *)puVar20 >> 0x20) * iVar52;
      iVar53 = (int)uVar61 * iVar53;
      iVar54 = (int)((ulong)uVar61 >> 0x20) * iVar54;
      iVar55 = (int)*(undefined8 *)puVar25 * iVar55;
      iVar56 = (int)((ulong)*(undefined8 *)puVar25 >> 0x20) * iVar56;
    } while (uVar34 != 0);
    iVar48 = iVar53 * iVar48 * iVar55 * iVar51 * iVar54 * iVar50 * iVar56 * iVar52;
    if (uVar33 == uVar45) goto LAB_00399584;
  }
  lVar43 = uVar45 - uVar33;
  puVar28 = puVar35 + uVar33;
  do {
    lVar43 = lVar43 + -1;
    iVar48 = *puVar28 * iVar48;
    puVar28 = puVar28 + 1;
  } while (lVar43 != 0);
LAB_00399584:
  iVar50 = *(int *)(param_1 + 0x1c);
  uVar7 = 0;
  if (uVar2 != 0) {
    uVar7 = iVar48 / (int)uVar2;
  }
  if ((int)uVar2 < 8) {
    uVar45 = 0;
  }
  else {
    if ((int)uVar7 < 1) {
      return;
    }
    uVar45 = 0;
    puVar37 = (undefined8 *)(param_11 + 8);
    pauVar41 = (undefined1 (*) [16])((long)param_14 + 0x10);
    do {
      pauVar27 = (undefined1 (*) [16])(param_3 + uVar45 * 4);
      pauVar1 = (undefined1 (*) [16])(param_2 + uVar45 * 4);
      auVar59 = *pauVar27;
      auVar60 = pauVar27[1];
      auVar17 = *pauVar1;
      auVar18 = pauVar1[1];
      auVar57 = NEON_smax(auVar59,ZEXT816(0),4);
      auVar58 = NEON_smax(auVar60,ZEXT816(0),4);
      auVar59 = NEON_smin(auVar59,ZEXT816(0),4);
      auVar60 = NEON_smin(auVar60,ZEXT816(0),4);
      pauVar27 = pauVar41;
      puVar29 = puVar37;
      uVar34 = (ulong)uVar7;
      do {
        pauVar1 = pauVar27 + -1;
        auVar63 = *pauVar27;
        uVar34 = uVar34 - 1;
        pauVar27 = (undefined1 (*) [16])(*pauVar27 + (ulong)uVar2 * 4);
        auVar62 = NEON_sshl(*pauVar1,auVar57,4);
        auVar66 = NEON_sshl(auVar63,auVar58,4);
        auVar63 = NEON_sqrdmulh(auVar62,auVar17,4);
        auVar62 = NEON_sqrdmulh(auVar66,auVar18,4);
        auVar63 = NEON_srshl(auVar63,auVar59,4);
        auVar62 = NEON_srshl(auVar62,auVar60,4);
        auVar64._0_4_ = auVar63._0_4_ + iVar50;
        auVar64._4_4_ = auVar63._4_4_ + iVar50;
        auVar64._8_4_ = auVar63._8_4_ + iVar50;
        auVar64._12_4_ = auVar63._12_4_ + iVar50;
        auVar67._0_4_ = auVar62._0_4_ + iVar50;
        auVar67._4_4_ = auVar62._4_4_ + iVar50;
        auVar67._8_4_ = auVar62._8_4_ + iVar50;
        auVar67._12_4_ = auVar62._12_4_ + iVar50;
        auVar63._8_4_ = 0xffff8000;
        auVar63._0_8_ = 0xffff8000ffff8000;
        auVar63._12_4_ = 0xffff8000;
        auVar63 = NEON_smax(auVar64,auVar63,4);
        auVar62._8_4_ = 0xffff8000;
        auVar62._0_8_ = 0xffff8000ffff8000;
        auVar62._12_4_ = 0xffff8000;
        auVar62 = NEON_smax(auVar67,auVar62,4);
        auVar66._8_4_ = 0x7fff;
        auVar66._0_8_ = 0x7fff00007fff;
        auVar66._12_4_ = 0x7fff;
        auVar63 = NEON_smin(auVar63,auVar66,4);
        auVar16._8_4_ = 0x7fff;
        auVar16._0_8_ = 0x7fff00007fff;
        auVar16._12_4_ = 0x7fff;
        auVar62 = NEON_smin(auVar62,auVar16,4);
        uVar61 = NEON_sqxtn(auVar63._0_8_,auVar63,4);
        uVar65 = NEON_sqxtn(auVar62._0_8_,auVar62,4);
        puVar29[-1] = uVar61;
        *puVar29 = uVar65;
        puVar29 = (undefined8 *)((long)puVar29 + (ulong)uVar2 * 2);
      } while (uVar34 != 0);
      uVar45 = uVar45 + 8;
      puVar37 = puVar37 + 2;
      pauVar41 = pauVar41 + 2;
    } while ((long)uVar45 <= (long)(int)(uVar2 - 8));
  }
  if ((0 < (int)uVar7) && ((int)uVar45 < (int)uVar2)) {
    uVar34 = uVar45 & 0xffffffff;
    puVar36 = (undefined2 *)(param_11 + (uVar45 & 0xffffffff) * 2);
    piVar39 = (int *)((long)param_14 + (uVar45 & 0xffffffff) * 4);
    do {
      piVar30 = piVar39;
      puVar31 = puVar36;
      uVar45 = (ulong)uVar7;
      do {
        uVar47 = *(uint *)(param_3 + uVar34 * 4);
        iVar51 = *(int *)(param_2 + uVar34 * 4);
        iVar48 = 1 << (ulong)(uVar47 & 0x1f);
        uVar32 = 0;
        if ((int)uVar47 < 1) {
          uVar32 = -uVar47;
        }
        if ((int)uVar47 < 1) {
          iVar48 = 1;
        }
        lVar43 = (long)iVar48 * (long)*piVar30;
        if (((int)((long)iVar48 * (long)*piVar30) == iVar51) &&
           (lVar43 = (long)iVar51, iVar51 == -0x80000000)) {
          uVar46 = 0x7fffffff;
        }
        else {
          lVar43 = lVar43 * iVar51;
          lVar26 = 0x40000000;
          if (lVar43 < 0) {
            lVar26 = -0x3fffffff;
          }
          uVar33 = lVar26 + lVar43;
          uVar46 = uVar33 + 0x7fffffff;
          if (-1 < (long)uVar33) {
            uVar46 = uVar33;
          }
          uVar46 = uVar46 >> 0x1f;
        }
        uVar47 = (uint)(-1L << ((ulong)uVar32 & 0x3f));
        iVar48 = ((int)(uint)uVar46 >> (uVar32 & 0x1f)) + iVar50;
        if ((int)(((uint)(uVar46 >> 0x1f) & 1) + ((int)~uVar47 >> 1)) <
            (int)((uint)uVar46 & (uVar47 ^ 0xffffffff))) {
          iVar48 = iVar48 + 1;
        }
        if (iVar48 < -0x7fff) {
          iVar48 = -0x8000;
        }
        if (0x7ffe < iVar48) {
          iVar48 = 0x7fff;
        }
        uVar45 = uVar45 - 1;
        *puVar31 = (short)iVar48;
        puVar31 = (undefined2 *)
                  ((long)puVar31 + (-(ulong)(uVar2 >> 0x1f) & 0xfffffffe00000000 | uVar44 << 1));
        piVar30 = (int *)((long)piVar30 +
                         (-(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | uVar44 << 2));
      } while (uVar45 != 0);
      uVar34 = uVar34 + 1;
      puVar36 = puVar36 + 1;
      piVar39 = piVar39 + 1;
    } while (uVar34 != uVar2);
  }
  return;
}

