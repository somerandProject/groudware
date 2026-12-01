// rea decompile_all
// name: FUN_003231a4
// address: 0x3231a4
// body: available
// range: 0x3231a4-0x323587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x323580 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x323584 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003231a4(long param_1,uint *param_2,long param_3,uint *param_4,long param_5,uint *param_6,
                 long param_7)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  uint *puVar9;
  uint *puVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  long lVar15;
  uint *puVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  undefined1 *puVar21;
  byte *pbVar22;
  byte *pbVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  uint uVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  byte bVar42;
  undefined8 uVar43;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined8 uVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  
  uVar30 = *param_2;
  uVar17 = (ulong)uVar30;
  if ((int)uVar30 < 6) {
    if (0 < (int)uVar30) {
      param_2 = param_2 + 2;
      goto joined_r0x003231dc;
    }
    uVar30 = 1;
    uVar17 = (ulong)*param_4;
    if ((int)*param_4 < 6) goto LAB_00323274;
LAB_0032324c:
    param_4 = *(uint **)(param_4 + 2);
    uVar31 = (uint)uVar17;
joined_r0x00323254:
    if (uVar31 < 8) {
      uVar19 = 0;
      uVar31 = 1;
LAB_003232d0:
      lVar18 = uVar17 - uVar19;
      puVar16 = param_4 + uVar19;
      do {
        lVar18 = lVar18 + -1;
        uVar31 = *puVar16 * uVar31;
        puVar16 = puVar16 + 1;
      } while (lVar18 != 0);
    }
    else {
      uVar19 = uVar17 & 0xfffffff8;
      puVar16 = param_4 + 4;
      iVar32 = 1;
      iVar34 = 1;
      iVar3 = 1;
      iVar2 = 1;
      iVar35 = 1;
      iVar36 = 1;
      iVar37 = 1;
      iVar38 = 1;
      uVar20 = uVar19;
      do {
        puVar1 = puVar16 + -4;
        puVar9 = puVar16 + -2;
        puVar10 = puVar16 + 2;
        uVar43 = *(undefined8 *)puVar16;
        uVar20 = uVar20 - 8;
        puVar16 = puVar16 + 8;
        iVar32 = (int)*(undefined8 *)puVar1 * iVar32;
        iVar34 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar34;
        iVar3 = (int)*(undefined8 *)puVar9 * iVar3;
        iVar2 = (int)((ulong)*(undefined8 *)puVar9 >> 0x20) * iVar2;
        iVar35 = (int)uVar43 * iVar35;
        iVar36 = (int)((ulong)uVar43 >> 0x20) * iVar36;
        iVar37 = (int)*(undefined8 *)puVar10 * iVar37;
        iVar38 = (int)((ulong)*(undefined8 *)puVar10 >> 0x20) * iVar38;
      } while (uVar20 != 0);
      uVar31 = iVar35 * iVar32 * iVar37 * iVar3 *
               iVar36 * iVar34 *
               (int)(CONCAT26((short)((uint)(iVar38 * iVar2) >> 0x10),
                              CONCAT24((short)(iVar38 * iVar2),iVar37 * iVar3)) >> 0x20);
      if (uVar19 != uVar17) goto LAB_003232d0;
    }
    uVar17 = (ulong)*param_6;
    if ((int)*param_6 < 6) goto LAB_0032331c;
LAB_003232f4:
    param_6 = *(uint **)(param_6 + 2);
    if ((uint)uVar17 < 8) goto LAB_00323300;
LAB_00323330:
    uVar20 = uVar17 & 0xfffffff8;
    puVar16 = param_6 + 4;
    iVar32 = 1;
    iVar34 = 1;
    iVar3 = 1;
    iVar2 = 1;
    iVar35 = 1;
    iVar36 = 1;
    iVar37 = 1;
    iVar38 = 1;
    uVar19 = uVar20;
    do {
      puVar1 = puVar16 + -4;
      puVar9 = puVar16 + -2;
      puVar10 = puVar16 + 2;
      uVar43 = *(undefined8 *)puVar16;
      uVar19 = uVar19 - 8;
      puVar16 = puVar16 + 8;
      iVar32 = (int)*(undefined8 *)puVar1 * iVar32;
      iVar34 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar34;
      iVar3 = (int)*(undefined8 *)puVar9 * iVar3;
      iVar2 = (int)((ulong)*(undefined8 *)puVar9 >> 0x20) * iVar2;
      iVar35 = (int)uVar43 * iVar35;
      iVar36 = (int)((ulong)uVar43 >> 0x20) * iVar36;
      iVar37 = (int)*(undefined8 *)puVar10 * iVar37;
      iVar38 = (int)((ulong)*(undefined8 *)puVar10 >> 0x20) * iVar38;
    } while (uVar19 != 0);
    uVar33 = iVar35 * iVar32 * iVar37 * iVar3 *
             iVar36 * iVar34 *
             (int)(CONCAT26((short)((uint)(iVar38 * iVar2) >> 0x10),
                            CONCAT24((short)(iVar38 * iVar2),iVar37 * iVar3)) >> 0x20);
    if (uVar20 != uVar17) goto LAB_00323378;
  }
  else {
    param_2 = *(uint **)(param_2 + 2);
joined_r0x003231dc:
    if (uVar30 < 8) {
      uVar19 = 0;
      uVar30 = 1;
LAB_00323228:
      lVar18 = uVar17 - uVar19;
      puVar16 = param_2 + uVar19;
      do {
        lVar18 = lVar18 + -1;
        uVar30 = *puVar16 * uVar30;
        puVar16 = puVar16 + 1;
      } while (lVar18 != 0);
    }
    else {
      uVar19 = uVar17 & 0xfffffff8;
      puVar16 = param_2 + 4;
      iVar32 = 1;
      iVar34 = 1;
      iVar3 = 1;
      iVar2 = 1;
      iVar35 = 1;
      iVar36 = 1;
      iVar37 = 1;
      iVar38 = 1;
      uVar20 = uVar19;
      do {
        puVar1 = puVar16 + -4;
        puVar9 = puVar16 + -2;
        puVar10 = puVar16 + 2;
        uVar43 = *(undefined8 *)puVar16;
        uVar20 = uVar20 - 8;
        puVar16 = puVar16 + 8;
        iVar32 = (int)*(undefined8 *)puVar1 * iVar32;
        iVar34 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar34;
        iVar3 = (int)*(undefined8 *)puVar9 * iVar3;
        iVar2 = (int)((ulong)*(undefined8 *)puVar9 >> 0x20) * iVar2;
        iVar35 = (int)uVar43 * iVar35;
        iVar36 = (int)((ulong)uVar43 >> 0x20) * iVar36;
        iVar37 = (int)*(undefined8 *)puVar10 * iVar37;
        iVar38 = (int)((ulong)*(undefined8 *)puVar10 >> 0x20) * iVar38;
      } while (uVar20 != 0);
      uVar30 = iVar35 * iVar32 * iVar37 * iVar3 *
               iVar36 * iVar34 *
               (int)(CONCAT26((short)((uint)(iVar38 * iVar2) >> 0x10),
                              CONCAT24((short)(iVar38 * iVar2),iVar37 * iVar3)) >> 0x20);
      if (uVar19 != uVar17) goto LAB_00323228;
    }
    uVar17 = (ulong)*param_4;
    if (5 < (int)*param_4) goto LAB_0032324c;
LAB_00323274:
    uVar31 = (uint)uVar17;
    if (0 < (int)uVar31) {
      param_4 = param_4 + 2;
      goto joined_r0x00323254;
    }
    uVar31 = 1;
    uVar17 = (ulong)*param_6;
    if (5 < (int)*param_6) goto LAB_003232f4;
LAB_0032331c:
    if ((int)(uint)uVar17 < 1) {
      uVar33 = 1;
      if (uVar30 != uVar31) goto LAB_00323580;
      goto LAB_00323398;
    }
    param_6 = param_6 + 2;
    if (7 < (uint)uVar17) goto LAB_00323330;
LAB_00323300:
    uVar20 = 0;
    uVar33 = 1;
LAB_00323378:
    lVar18 = uVar17 - uVar20;
    puVar16 = param_6 + uVar20;
    do {
      lVar18 = lVar18 + -1;
      uVar33 = *puVar16 * uVar33;
      puVar16 = puVar16 + 1;
    } while (lVar18 != 0);
  }
  if (uVar30 != uVar31) {
LAB_00323580:
                    /* WARNING: Subroutine does not return */
    abort();
  }
LAB_00323398:
  if (uVar30 != uVar33) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((int)uVar30 < 8) {
    uVar17 = 0;
  }
  else {
    sVar6 = *(short *)(param_1 + 4);
    sVar7 = *(short *)(param_1 + 8);
    sVar8 = *(short *)(param_1 + 0xc);
    uVar31 = *(uint *)(param_1 + 0x14);
    uVar4 = *(undefined1 *)(param_1 + 0x2c);
    uVar5 = *(undefined1 *)(param_1 + 0x30);
    uVar33 = uVar31 & ((int)uVar31 >> 0x1f ^ 0xffffffffU);
    uVar31 = uVar31 & (int)uVar31 >> 0x1f;
    uVar17 = 0;
    uVar39 = (undefined1)uVar31;
    uVar40 = (undefined1)(uVar31 >> 8);
    uVar41 = (undefined1)(uVar31 >> 0x10);
    bVar42 = (byte)(uVar31 >> 0x18);
    do {
      uVar43 = *(undefined8 *)(param_3 + uVar17);
      uVar48 = *(undefined8 *)(param_5 + uVar17);
      auVar44._0_4_ =
           (int)(short)(sVar7 + (ushort)(byte)((ulong)uVar48 >> 0x20)) *
           (int)(short)(sVar6 + (ushort)(byte)((ulong)uVar43 >> 0x20));
      auVar44._4_4_ =
           (int)(short)(sVar7 + (ushort)(byte)((ulong)uVar48 >> 0x28)) *
           (int)(short)(sVar6 + (ushort)(byte)((ulong)uVar43 >> 0x28));
      auVar44._8_4_ =
           (int)(short)(sVar7 + (ushort)(byte)((ulong)uVar48 >> 0x30)) *
           (int)(short)(sVar6 + (ushort)(byte)((ulong)uVar43 >> 0x30));
      auVar44._12_4_ =
           (int)(short)(sVar7 + (ushort)(byte)((ulong)uVar48 >> 0x38)) *
           (int)(short)(sVar6 + (ushort)(byte)((ulong)uVar43 >> 0x38));
      auVar45._4_4_ = uVar33;
      auVar45._0_4_ = uVar33;
      auVar45._8_4_ = uVar33;
      auVar45._12_4_ = uVar33;
      auVar14._4_4_ =
           (int)(short)(sVar7 + (ushort)(byte)((ulong)uVar48 >> 8)) *
           (int)(short)(sVar6 + (ushort)(byte)((ulong)uVar43 >> 8));
      auVar14._0_4_ =
           (int)(short)(sVar7 + (ushort)(byte)uVar48) * (int)(short)(sVar6 + (ushort)(byte)uVar43);
      auVar14._8_4_ =
           (int)(short)(sVar7 + (ushort)(byte)((ulong)uVar48 >> 0x10)) *
           (int)(short)(sVar6 + (ushort)(byte)((ulong)uVar43 >> 0x10));
      auVar14._12_4_ =
           (int)(short)(sVar7 + (ushort)(byte)((ulong)uVar48 >> 0x18)) *
           (int)(short)(sVar6 + (ushort)(byte)((ulong)uVar43 >> 0x18));
      auVar49 = NEON_sshl(auVar14,auVar45,4);
      auVar51._4_4_ = uVar33;
      auVar51._0_4_ = uVar33;
      auVar51._8_4_ = uVar33;
      auVar51._12_4_ = uVar33;
      auVar45 = NEON_sshl(auVar44,auVar51,4);
      iVar3 = (int)*(undefined8 *)(param_1 + 0x10);
      lVar18 = (long)iVar3;
      lVar15 = auVar49._0_4_ * lVar18 * 2;
      lVar25 = auVar49._4_4_ * lVar18 * 2;
      lVar27 = auVar49._8_4_ * lVar18 * 2;
      lVar29 = auVar49._12_4_ * lVar18 * 2;
      auVar50._4_4_ = (int)((ulong)lVar25 >> 0x20);
      auVar50._0_4_ = (int)((ulong)lVar15 >> 0x20);
      auVar50._8_4_ = (int)((ulong)lVar27 >> 0x20);
      auVar50._12_4_ = (int)((ulong)lVar29 >> 0x20);
      lVar18 = (long)iVar3;
      lVar24 = auVar45._0_4_ * lVar18 * 2;
      lVar26 = auVar45._4_4_ * lVar18 * 2;
      lVar28 = auVar45._8_4_ * lVar18 * 2;
      lVar18 = auVar45._12_4_ * lVar18 * 2;
      auVar46._4_4_ = (int)((ulong)lVar26 >> 0x20);
      auVar46._0_4_ = (int)((ulong)lVar24 >> 0x20);
      auVar46._8_4_ = (int)((ulong)lVar28 >> 0x20);
      auVar46._12_4_ = (int)((ulong)lVar18 >> 0x20);
      bVar53 = (byte)((ulong)lVar15 >> 0x38) & bVar42;
      bVar54 = (byte)((ulong)lVar25 >> 0x38) & bVar42;
      bVar55 = (byte)((ulong)lVar27 >> 0x38) & bVar42;
      bVar56 = (byte)((ulong)lVar29 >> 0x38) & bVar42;
      iVar3 = (int)(char)bVar54 >> 7;
      iVar2 = (int)(char)bVar55 >> 7;
      iVar32 = (int)(char)bVar56 >> 7;
      auVar12[3] = (char)bVar53 >> 7;
      auVar12._0_3_ = (int3)((int)(char)bVar53 >> 7);
      auVar12[4] = (char)iVar3;
      auVar12[5] = (char)((uint)iVar3 >> 8);
      auVar12[6] = (char)((uint)iVar3 >> 0x10);
      auVar12[7] = (char)bVar54 >> 7;
      auVar12[8] = (char)iVar2;
      auVar12[9] = (char)((uint)iVar2 >> 8);
      auVar12[10] = (char)((uint)iVar2 >> 0x10);
      auVar12[0xb] = (char)bVar55 >> 7;
      auVar12[0xc] = (char)iVar32;
      auVar12[0xd] = (char)((uint)iVar32 >> 8);
      auVar12[0xe] = (char)((uint)iVar32 >> 0x10);
      auVar12[0xf] = (char)bVar56 >> 7;
      auVar51 = NEON_sqadd(auVar50,auVar12,4);
      bVar53 = (byte)((ulong)lVar24 >> 0x38) & bVar42;
      bVar54 = (byte)((ulong)lVar26 >> 0x38) & bVar42;
      bVar55 = (byte)((ulong)lVar28 >> 0x38) & bVar42;
      bVar56 = (byte)((ulong)lVar18 >> 0x38) & bVar42;
      iVar3 = (int)(char)bVar54 >> 7;
      iVar2 = (int)(char)bVar55 >> 7;
      iVar32 = (int)(char)bVar56 >> 7;
      auVar13[3] = (char)bVar53 >> 7;
      auVar13._0_3_ = (int3)((int)(char)bVar53 >> 7);
      auVar13[4] = (char)iVar3;
      auVar13[5] = (char)((uint)iVar3 >> 8);
      auVar13[6] = (char)((uint)iVar3 >> 0x10);
      auVar13[7] = (char)bVar54 >> 7;
      auVar13[8] = (char)iVar2;
      auVar13[9] = (char)((uint)iVar2 >> 8);
      auVar13[10] = (char)((uint)iVar2 >> 0x10);
      auVar13[0xb] = (char)bVar55 >> 7;
      auVar13[0xc] = (char)iVar32;
      auVar13[0xd] = (char)((uint)iVar32 >> 8);
      auVar13[0xe] = (char)((uint)iVar32 >> 0x10);
      auVar13[0xf] = (char)bVar56 >> 7;
      auVar45 = NEON_sqadd(auVar46,auVar13,4);
      auVar49[4] = uVar39;
      auVar49._0_4_ = uVar31;
      auVar49[5] = uVar40;
      auVar49[6] = uVar41;
      auVar49[7] = bVar42;
      auVar49[8] = uVar39;
      auVar49[9] = uVar40;
      auVar49[10] = uVar41;
      auVar49[0xb] = bVar42;
      auVar49[0xc] = uVar39;
      auVar49[0xd] = uVar40;
      auVar49[0xe] = uVar41;
      auVar49[0xf] = bVar42;
      auVar51 = NEON_srshl(auVar51,auVar49,4);
      auVar11[4] = uVar39;
      auVar11._0_4_ = uVar31;
      auVar11[5] = uVar40;
      auVar11[6] = uVar41;
      auVar11[7] = bVar42;
      auVar11[8] = uVar39;
      auVar11[9] = uVar40;
      auVar11[10] = uVar41;
      auVar11[0xb] = bVar42;
      auVar11[0xc] = uVar39;
      auVar11[0xd] = uVar40;
      auVar11[0xe] = uVar41;
      auVar11[0xf] = bVar42;
      auVar45 = NEON_srshl(auVar45,auVar11,4);
      auVar52._8_8_ = auVar51._8_8_;
      auVar52._0_8_ = NEON_sqxtn(auVar51._0_8_,auVar51,4);
      auVar45 = NEON_sqxtn2(auVar52,auVar45,4);
      auVar47._0_8_ =
           CONCAT26(auVar45._6_2_ + sVar8,
                    CONCAT24(auVar45._4_2_ + sVar8,
                             CONCAT22(auVar45._2_2_ + sVar8,auVar45._0_2_ + sVar8)));
      auVar47._8_2_ = auVar45._8_2_ + sVar8;
      auVar47._10_2_ = auVar45._10_2_ + sVar8;
      auVar47._12_2_ = auVar45._12_2_ + sVar8;
      auVar47._14_2_ = auVar45._14_2_ + sVar8;
      uVar43 = NEON_sqxtun(auVar47._0_8_,auVar47,2);
      uVar43 = NEON_umin(CONCAT17(uVar5,CONCAT16(uVar5,CONCAT15(uVar5,CONCAT14(uVar5,CONCAT13(uVar5,
                                                  CONCAT12(uVar5,CONCAT11(uVar5,uVar5))))))),uVar43,
                         1);
      uVar43 = NEON_umax(CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,
                                                  CONCAT12(uVar4,CONCAT11(uVar4,uVar4))))))),uVar43,
                         1);
      *(undefined8 *)(param_7 + uVar17) = uVar43;
      uVar17 = uVar17 + 8;
    } while ((long)uVar17 <= (long)(int)(uVar30 - 8));
  }
  if ((int)uVar17 < (int)uVar30) {
    uVar17 = uVar17 & 0xffffffff;
    lVar18 = uVar30 - uVar17;
    pbVar22 = (byte *)(param_5 + uVar17);
    pbVar23 = (byte *)(param_3 + uVar17);
    puVar21 = (undefined1 *)(param_7 + uVar17);
    do {
      iVar2 = *(int *)(param_1 + 0x10);
      uVar30 = *(uint *)(param_1 + 0x14);
      iVar3 = 1 << (ulong)(uVar30 & 0x1f);
      if ((int)uVar30 < 1) {
        iVar3 = 1;
      }
      iVar3 = (*(int *)(param_1 + 8) + (uint)*pbVar22) * (*(int *)(param_1 + 4) + (uint)*pbVar23) *
              iVar3;
      uVar31 = 0;
      if ((int)uVar30 < 1) {
        uVar31 = -uVar30;
      }
      if (iVar3 == iVar2) {
        lVar15 = (long)iVar2;
        if (iVar2 != -0x80000000) goto LAB_003234ac;
        uVar20 = 0x7fffffff;
      }
      else {
        lVar15 = (long)iVar3;
LAB_003234ac:
        lVar15 = lVar15 * iVar2;
        lVar24 = 0x40000000;
        if (lVar15 < 0) {
          lVar24 = -0x3fffffff;
        }
        uVar17 = lVar24 + lVar15;
        uVar20 = uVar17 + 0x7fffffff;
        if (-1 < (long)uVar17) {
          uVar20 = uVar17;
        }
        uVar20 = uVar20 >> 0x1f;
      }
      uVar30 = (uint)(-1L << ((ulong)uVar31 & 0x3f));
      iVar3 = ((int)(uint)uVar20 >> (uVar31 & 0x1f)) + *(int *)(param_1 + 0xc);
      if ((int)(((uint)(uVar20 >> 0x1f) & 1) + ((int)~uVar30 >> 1)) <
          (int)((uint)uVar20 & (uVar30 ^ 0xffffffff))) {
        iVar3 = iVar3 + 1;
      }
      if (iVar3 <= *(int *)(param_1 + 0x2c)) {
        iVar3 = *(int *)(param_1 + 0x2c);
      }
      if (*(int *)(param_1 + 0x30) <= iVar3) {
        iVar3 = *(int *)(param_1 + 0x30);
      }
      pbVar22 = pbVar22 + 1;
      lVar18 = lVar18 + -1;
      *puVar21 = (char)iVar3;
      pbVar23 = pbVar23 + 1;
      puVar21 = puVar21 + 1;
    } while (lVar18 != 0);
  }
  return;
}

