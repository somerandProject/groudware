// rea decompile_all
// name: FUN_00384db4
// address: 0x384db4
// body: available
// range: 0x384db4-0x3852b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3852ac to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3852b0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00384db4(long param_1,uint *param_2,undefined1 (*param_3) [16],uint *param_4,
                 undefined1 (*param_5) [16],uint *param_6,undefined8 *param_7)

{
  uint *puVar1;
  undefined1 (*pauVar2) [16];
  short sVar3;
  ushort uVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  int iVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined1 (*pauVar18) [16];
  undefined1 (*pauVar19) [16];
  ulong uVar20;
  long lVar21;
  uint *puVar22;
  short sVar23;
  ulong uVar24;
  short *psVar25;
  ushort *puVar26;
  short sVar27;
  ulong uVar28;
  short *psVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  uint uVar33;
  int iVar34;
  undefined1 uVar35;
  byte bVar36;
  undefined1 uVar37;
  byte bVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 uVar42;
  undefined1 uVar43;
  undefined1 uVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  short sVar55;
  uint7 uVar56;
  ulong uVar57;
  short sVar58;
  uint7 uVar59;
  undefined4 uVar60;
  undefined6 uVar61;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  
  uVar30 = *param_2;
  uVar20 = (ulong)uVar30;
  iVar15 = *(int *)(param_1 + 0x20);
  if ((int)uVar30 < 6) {
    if (0 < (int)uVar30) {
      param_2 = param_2 + 2;
      goto joined_r0x00384df0;
    }
    uVar30 = 1;
    uVar20 = (ulong)*param_4;
    if (5 < (int)*param_4) goto LAB_00384e60;
LAB_00384e88:
    uVar31 = (uint)uVar20;
    if (0 < (int)uVar31) {
      param_4 = param_4 + 2;
      goto joined_r0x00384e98;
    }
    uVar31 = 1;
    uVar20 = (ulong)*param_6;
    if ((int)*param_6 < 6) goto LAB_00384f30;
LAB_00384f08:
    param_6 = *(uint **)(param_6 + 2);
    uVar33 = (uint)uVar20;
  }
  else {
    param_2 = *(uint **)(param_2 + 2);
joined_r0x00384df0:
    if (uVar30 < 8) {
      uVar24 = 0;
      uVar30 = 1;
LAB_00384e3c:
      lVar21 = uVar20 - uVar24;
      puVar22 = param_2 + uVar24;
      do {
        lVar21 = lVar21 + -1;
        uVar30 = *puVar22 * uVar30;
        puVar22 = puVar22 + 1;
      } while (lVar21 != 0);
    }
    else {
      uVar24 = uVar20 & 0xfffffff8;
      puVar22 = param_2 + 4;
      iVar32 = 1;
      iVar34 = 1;
      uVar35 = 1;
      uVar37 = 0;
      uVar39 = 0;
      uVar40 = 0;
      uVar41 = 1;
      uVar42 = 0;
      uVar43 = 0;
      uVar44 = 0;
      iVar45 = 1;
      iVar46 = 1;
      iVar47 = 1;
      iVar48 = 1;
      uVar28 = uVar24;
      do {
        puVar1 = puVar22 + -4;
        puVar5 = puVar22 + -2;
        puVar6 = puVar22 + 2;
        uVar11 = *(undefined8 *)puVar22;
        uVar28 = uVar28 - 8;
        puVar22 = puVar22 + 8;
        iVar32 = (int)*(undefined8 *)puVar1 * iVar32;
        iVar34 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar34;
        iVar7 = (int)*(undefined8 *)puVar5 *
                CONCAT13(uVar40,CONCAT12(uVar39,CONCAT11(uVar37,uVar35)));
        uVar35 = (undefined1)iVar7;
        uVar37 = (undefined1)((uint)iVar7 >> 8);
        uVar39 = (undefined1)((uint)iVar7 >> 0x10);
        uVar40 = (undefined1)((uint)iVar7 >> 0x18);
        iVar8 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) *
                CONCAT13(uVar44,CONCAT12(uVar43,CONCAT11(uVar42,uVar41)));
        uVar41 = (undefined1)iVar8;
        uVar42 = (undefined1)((uint)iVar8 >> 8);
        uVar43 = (undefined1)((uint)iVar8 >> 0x10);
        uVar44 = (undefined1)((uint)iVar8 >> 0x18);
        iVar45 = (int)uVar11 * iVar45;
        iVar46 = (int)((ulong)uVar11 >> 0x20) * iVar46;
        iVar47 = (int)*(undefined8 *)puVar6 * iVar47;
        iVar48 = (int)((ulong)*(undefined8 *)puVar6 >> 0x20) * iVar48;
      } while (uVar28 != 0);
      iVar48 = iVar48 * iVar8;
      uVar30 = iVar45 * iVar32 * iVar47 * iVar7 *
               iVar46 * iVar34 *
               (int)(CONCAT17((char)((uint)iVar48 >> 0x18),
                              CONCAT16((char)((uint)iVar48 >> 0x10),
                                       CONCAT15((char)((uint)iVar48 >> 8),
                                                CONCAT14((char)iVar48,iVar47 * iVar7)))) >> 0x20);
      if (uVar24 != uVar20) goto LAB_00384e3c;
    }
    uVar20 = (ulong)*param_4;
    if ((int)*param_4 < 6) goto LAB_00384e88;
LAB_00384e60:
    param_4 = *(uint **)(param_4 + 2);
    uVar31 = (uint)uVar20;
joined_r0x00384e98:
    if (uVar31 < 8) {
      uVar24 = 0;
      uVar31 = 1;
LAB_00384ee4:
      lVar21 = uVar20 - uVar24;
      puVar22 = param_4 + uVar24;
      do {
        lVar21 = lVar21 + -1;
        uVar31 = *puVar22 * uVar31;
        puVar22 = puVar22 + 1;
      } while (lVar21 != 0);
    }
    else {
      uVar24 = uVar20 & 0xfffffff8;
      puVar22 = param_4 + 4;
      iVar32 = 1;
      iVar34 = 1;
      uVar35 = 1;
      uVar37 = 0;
      uVar39 = 0;
      uVar40 = 0;
      uVar41 = 1;
      uVar42 = 0;
      uVar43 = 0;
      uVar44 = 0;
      iVar45 = 1;
      iVar46 = 1;
      iVar47 = 1;
      iVar48 = 1;
      uVar28 = uVar24;
      do {
        puVar1 = puVar22 + -4;
        puVar5 = puVar22 + -2;
        puVar6 = puVar22 + 2;
        uVar11 = *(undefined8 *)puVar22;
        uVar28 = uVar28 - 8;
        puVar22 = puVar22 + 8;
        iVar32 = (int)*(undefined8 *)puVar1 * iVar32;
        iVar34 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar34;
        iVar7 = (int)*(undefined8 *)puVar5 *
                CONCAT13(uVar40,CONCAT12(uVar39,CONCAT11(uVar37,uVar35)));
        uVar35 = (undefined1)iVar7;
        uVar37 = (undefined1)((uint)iVar7 >> 8);
        uVar39 = (undefined1)((uint)iVar7 >> 0x10);
        uVar40 = (undefined1)((uint)iVar7 >> 0x18);
        iVar8 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) *
                CONCAT13(uVar44,CONCAT12(uVar43,CONCAT11(uVar42,uVar41)));
        uVar41 = (undefined1)iVar8;
        uVar42 = (undefined1)((uint)iVar8 >> 8);
        uVar43 = (undefined1)((uint)iVar8 >> 0x10);
        uVar44 = (undefined1)((uint)iVar8 >> 0x18);
        iVar45 = (int)uVar11 * iVar45;
        iVar46 = (int)((ulong)uVar11 >> 0x20) * iVar46;
        iVar47 = (int)*(undefined8 *)puVar6 * iVar47;
        iVar48 = (int)((ulong)*(undefined8 *)puVar6 >> 0x20) * iVar48;
      } while (uVar28 != 0);
      iVar48 = iVar48 * iVar8;
      uVar31 = iVar45 * iVar32 * iVar47 * iVar7 *
               iVar46 * iVar34 *
               (int)(CONCAT17((char)((uint)iVar48 >> 0x18),
                              CONCAT16((char)((uint)iVar48 >> 0x10),
                                       CONCAT15((char)((uint)iVar48 >> 8),
                                                CONCAT14((char)iVar48,iVar47 * iVar7)))) >> 0x20);
      if (uVar24 != uVar20) goto LAB_00384ee4;
    }
    uVar20 = (ulong)*param_6;
    if (5 < (int)*param_6) goto LAB_00384f08;
LAB_00384f30:
    uVar33 = (uint)uVar20;
    if ((int)uVar33 < 1) {
      uVar33 = 1;
      if (uVar30 != uVar31) goto LAB_003852ac;
      goto LAB_00384fac;
    }
    param_6 = param_6 + 2;
  }
  if (uVar33 < 8) {
    uVar24 = 0;
    uVar33 = 1;
LAB_00384f8c:
    lVar21 = uVar20 - uVar24;
    puVar22 = param_6 + uVar24;
    do {
      lVar21 = lVar21 + -1;
      uVar33 = *puVar22 * uVar33;
      puVar22 = puVar22 + 1;
    } while (lVar21 != 0);
  }
  else {
    uVar24 = uVar20 & 0xfffffff8;
    puVar22 = param_6 + 4;
    iVar32 = 1;
    iVar34 = 1;
    uVar35 = 1;
    uVar37 = 0;
    uVar39 = 0;
    uVar40 = 0;
    uVar41 = 1;
    uVar42 = 0;
    uVar43 = 0;
    uVar44 = 0;
    iVar45 = 1;
    iVar46 = 1;
    iVar47 = 1;
    iVar48 = 1;
    uVar28 = uVar24;
    do {
      puVar1 = puVar22 + -4;
      puVar5 = puVar22 + -2;
      puVar6 = puVar22 + 2;
      uVar11 = *(undefined8 *)puVar22;
      uVar28 = uVar28 - 8;
      puVar22 = puVar22 + 8;
      iVar32 = (int)*(undefined8 *)puVar1 * iVar32;
      iVar34 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar34;
      iVar7 = (int)*(undefined8 *)puVar5 * CONCAT13(uVar40,CONCAT12(uVar39,CONCAT11(uVar37,uVar35)))
      ;
      uVar35 = (undefined1)iVar7;
      uVar37 = (undefined1)((uint)iVar7 >> 8);
      uVar39 = (undefined1)((uint)iVar7 >> 0x10);
      uVar40 = (undefined1)((uint)iVar7 >> 0x18);
      iVar8 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) *
              CONCAT13(uVar44,CONCAT12(uVar43,CONCAT11(uVar42,uVar41)));
      uVar41 = (undefined1)iVar8;
      uVar42 = (undefined1)((uint)iVar8 >> 8);
      uVar43 = (undefined1)((uint)iVar8 >> 0x10);
      uVar44 = (undefined1)((uint)iVar8 >> 0x18);
      iVar45 = (int)uVar11 * iVar45;
      iVar46 = (int)((ulong)uVar11 >> 0x20) * iVar46;
      iVar47 = (int)*(undefined8 *)puVar6 * iVar47;
      iVar48 = (int)((ulong)*(undefined8 *)puVar6 >> 0x20) * iVar48;
    } while (uVar28 != 0);
    iVar48 = iVar48 * iVar8;
    uVar33 = iVar45 * iVar32 * iVar47 * iVar7 *
             iVar46 * iVar34 *
             (int)(CONCAT17((char)((uint)iVar48 >> 0x18),
                            CONCAT16((char)((uint)iVar48 >> 0x10),
                                     CONCAT15((char)((uint)iVar48 >> 8),
                                              CONCAT14((char)iVar48,iVar47 * iVar7)))) >> 0x20);
    if (uVar24 != uVar20) goto LAB_00384f8c;
  }
  if (uVar30 != uVar31) {
LAB_003852ac:
                    /* WARNING: Subroutine does not return */
    abort();
  }
LAB_00384fac:
  if (uVar30 != uVar33) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar48 = *(int *)(param_1 + 0x2c);
  sVar3 = (short)*(undefined4 *)(param_1 + 0x30);
  pauVar2 = param_3;
  iVar32 = *(int *)(param_1 + 0x28);
  if (iVar15 != 0) {
    pauVar2 = param_5;
    iVar32 = iVar15;
    param_5 = param_3;
  }
  uVar31 = -iVar32;
  sVar23 = (short)iVar48;
  if (iVar15 == 0) {
    if (0 < (int)uVar30) {
      uVar33 = ~(uint)(-1L << ((ulong)uVar31 & 0x3f));
      uVar20 = (ulong)uVar30;
      uVar28 = 0;
      if (7 < uVar30) {
        lVar21 = uVar20 * 2;
        if ((*param_5 + lVar21 <= param_7 ||
             (undefined1 (*) [16])((long)param_7 + lVar21) <= param_5) &&
           (*pauVar2 + lVar21 <= param_7 || (undefined1 (*) [16])((long)param_7 + lVar21) <= pauVar2
           )) {
          uVar28 = uVar20 & 0xfffffff8;
          bVar36 = (byte)uVar33;
          bVar38 = (byte)(uVar33 >> 8);
          sVar27 = (short)(ushort)uVar33 >> 1;
          puVar17 = param_7;
          pauVar18 = param_5;
          pauVar19 = pauVar2;
          uVar24 = uVar28;
          do {
            auVar49 = *pauVar18;
            uVar24 = uVar24 - 8;
            auVar64._0_4_ = (int)auVar49._0_2_;
            auVar64._4_4_ = (int)auVar49._2_2_;
            auVar64._8_4_ = (int)auVar49._4_2_;
            auVar64._12_4_ = (int)auVar49._6_2_;
            sVar58 = CONCAT11(auVar49[9] & bVar38,auVar49[8] & bVar36);
            uVar60 = CONCAT13(auVar49[0xb] & bVar38,CONCAT12(auVar49[10] & bVar36,sVar58));
            uVar61 = CONCAT15(auVar49[0xd] & bVar38,CONCAT14(auVar49[0xc] & bVar36,uVar60));
            auVar53._0_4_ = (int)auVar49._8_2_;
            auVar53._4_4_ = (int)auVar49._10_2_;
            auVar53._8_4_ = (int)auVar49._12_2_;
            auVar53._12_4_ = (int)auVar49._14_2_;
            auVar63._4_4_ = iVar32;
            auVar63._0_4_ = iVar32;
            auVar63._8_4_ = iVar32;
            auVar63._12_4_ = iVar32;
            auVar63 = NEON_sshl(auVar64,auVar63,4);
            auVar14._4_4_ = iVar32;
            auVar14._0_4_ = iVar32;
            auVar14._8_4_ = iVar32;
            auVar14._12_4_ = iVar32;
            auVar51 = NEON_sshl(auVar53,auVar14,4);
            sVar55 = -(ushort)((short)(sVar27 - (auVar49._0_2_ >> 0xf)) <
                              CONCAT11(auVar49[1] & bVar38,auVar49[0] & bVar36));
            sVar58 = -(ushort)((short)(sVar27 - (auVar49._8_2_ >> 0xf)) < sVar58);
            uVar57 = CONCAT71((int7)(CONCAT26(-(ushort)((short)(sVar27 - (auVar49._6_2_ >> 0xf)) <
                                                       CONCAT11(auVar49[7] & bVar38,
                                                                auVar49[6] & bVar36)),
                                              CONCAT24(-(ushort)((short)(sVar27 - (auVar49._4_2_ >>
                                                                                  0xf)) <
                                                                CONCAT11(auVar49[5] & bVar38,
                                                                         auVar49[4] & bVar36)),
                                                       CONCAT22(-(ushort)((short)(sVar27 - (auVar49.
                                                  _2_2_ >> 0xf)) <
                                                  CONCAT11(auVar49[3] & bVar38,auVar49[2] & bVar36))
                                                  ,sVar55))) >> 8),(char)sVar55) &
                     0xffffffffffffff01;
            uVar57 = CONCAT53((int5)(uVar57 >> 0x18),
                              CONCAT12((char)(uVar57 >> 0x10),(ushort)(byte)uVar57)) &
                     0xffffffffff01ffff;
            uVar57 = CONCAT35((int3)(uVar57 >> 0x28),
                              CONCAT14((char)(uVar57 >> 0x20),(uint)(uint3)uVar57)) &
                     0xffffff01ffffffff;
            uVar56 = CONCAT16((char)(uVar57 >> 0x30),(uint6)(uint5)uVar57) & 0x1ffffffffffff;
            uVar57 = CONCAT71((int7)(CONCAT26(-(ushort)((short)(sVar27 - (auVar49._14_2_ >> 0xf)) <
                                                       (short)(CONCAT17(auVar49[0xf] & bVar38,
                                                                        CONCAT16(auVar49[0xe] &
                                                                                 bVar36,uVar61)) >>
                                                              0x30)),
                                              CONCAT24(-(ushort)((short)(sVar27 - (auVar49._12_2_ >>
                                                                                  0xf)) <
                                                                (short)((uint6)uVar61 >> 0x20)),
                                                       CONCAT22(-(ushort)((short)(sVar27 - (auVar49.
                                                  _10_2_ >> 0xf)) < (short)((uint)uVar60 >> 0x10)),
                                                  sVar58))) >> 8),(char)sVar58) & 0xffffffffffffff01
            ;
            uVar57 = CONCAT53((int5)(uVar57 >> 0x18),
                              CONCAT12((char)(uVar57 >> 0x10),(ushort)(byte)uVar57)) &
                     0xffffffffff01ffff;
            uVar57 = CONCAT35((int3)(uVar57 >> 0x28),
                              CONCAT14((char)(uVar57 >> 0x20),(uint)(uint3)uVar57)) &
                     0xffffff01ffffffff;
            uVar59 = CONCAT16((char)(uVar57 >> 0x30),(uint6)(uint5)uVar57) & 0x1ffffffffffff;
            auVar54._0_2_ = (short)uVar56 + auVar63._0_2_;
            auVar54._2_2_ = (short)(uVar56 >> 0x10) + auVar63._4_2_;
            auVar54._4_2_ = (short)(uVar56 >> 0x20) + auVar63._8_2_;
            auVar54._6_2_ = (ushort)(byte)(uVar56 >> 0x30) + auVar63._12_2_;
            auVar54._8_2_ = (short)uVar59 + auVar51._0_2_;
            auVar54._10_2_ = (short)(uVar59 >> 0x10) + auVar51._4_2_;
            auVar54._12_2_ = (short)(uVar59 >> 0x20) + auVar51._8_2_;
            auVar54._14_2_ = (ushort)(byte)(uVar59 >> 0x30) + auVar51._12_2_;
            auVar51 = NEON_sqsub(*pauVar19,auVar54,2);
            auVar49._2_2_ = sVar23;
            auVar49._0_2_ = sVar23;
            auVar49._4_2_ = sVar23;
            auVar49._6_2_ = sVar23;
            auVar49._8_2_ = sVar23;
            auVar49._10_2_ = sVar23;
            auVar49._12_2_ = sVar23;
            auVar49._14_2_ = sVar23;
            auVar49 = NEON_smax(auVar51,auVar49,2);
            auVar51._2_2_ = sVar3;
            auVar51._0_2_ = sVar3;
            auVar51._4_2_ = sVar3;
            auVar51._6_2_ = sVar3;
            auVar51._8_2_ = sVar3;
            auVar51._10_2_ = sVar3;
            auVar51._12_2_ = sVar3;
            auVar51._14_2_ = sVar3;
            auVar49 = NEON_smin(auVar49,auVar51,2);
            puVar17[1] = auVar49._8_8_;
            *puVar17 = auVar49._0_8_;
            puVar17 = puVar17 + 2;
            pauVar18 = pauVar18 + 1;
            pauVar19 = pauVar19 + 1;
          } while (uVar24 != 0);
          if (uVar28 == uVar20) {
            return;
          }
        }
      }
      lVar16 = uVar28 * 2;
      lVar21 = uVar20 - uVar28;
      psVar25 = (short *)(*pauVar2 + lVar16);
      puVar26 = (ushort *)(*param_5 + lVar16);
      psVar29 = (short *)((long)param_7 + lVar16);
      do {
        uVar4 = *puVar26;
        sVar27 = (short)((int)(short)uVar4 >> (uVar31 & 0x1f));
        if ((int)(((int)(uVar33 << 0x10) >> 0x11) + (((int)(short)uVar4 & 0x8000U) >> 0xf)) <
            (int)(short)(uVar4 & (ushort)uVar33)) {
          sVar27 = sVar27 + 1;
        }
        iVar15 = (int)*psVar25 - (int)sVar27;
        if (0x7ffe < iVar15) {
          iVar15 = 0x7fff;
        }
        if (iVar15 < -0x7fff) {
          iVar15 = -0x8000;
        }
        if (iVar15 <= sVar23) {
          iVar15 = iVar48;
        }
        sVar27 = (short)iVar15;
        if (sVar3 <= (short)iVar15) {
          sVar27 = sVar3;
        }
        lVar21 = lVar21 + -1;
        *psVar29 = sVar27;
        psVar25 = psVar25 + 1;
        puVar26 = puVar26 + 1;
        psVar29 = psVar29 + 1;
      } while (lVar21 != 0);
    }
  }
  else if (0 < (int)uVar30) {
    uVar33 = ~(uint)(-1L << ((ulong)uVar31 & 0x3f));
    uVar20 = (ulong)uVar30;
    uVar28 = 0;
    if (7 < uVar30) {
      lVar21 = uVar20 * 2;
      if ((*param_5 + lVar21 <= param_7 || (undefined1 (*) [16])((long)param_7 + lVar21) <= param_5)
         && (*pauVar2 + lVar21 <= param_7 ||
             (undefined1 (*) [16])((long)param_7 + lVar21) <= pauVar2)) {
        uVar28 = uVar20 & 0xfffffff8;
        bVar36 = (byte)uVar33;
        bVar38 = (byte)(uVar33 >> 8);
        sVar27 = (short)(ushort)uVar33 >> 1;
        puVar17 = param_7;
        pauVar18 = param_5;
        pauVar19 = pauVar2;
        uVar24 = uVar28;
        do {
          auVar49 = *pauVar18;
          uVar24 = uVar24 - 8;
          auVar62._0_4_ = (int)auVar49._0_2_;
          auVar62._4_4_ = (int)auVar49._2_2_;
          auVar62._8_4_ = (int)auVar49._4_2_;
          auVar62._12_4_ = (int)auVar49._6_2_;
          sVar58 = CONCAT11(auVar49[9] & bVar38,auVar49[8] & bVar36);
          uVar60 = CONCAT13(auVar49[0xb] & bVar38,CONCAT12(auVar49[10] & bVar36,sVar58));
          uVar61 = CONCAT15(auVar49[0xd] & bVar38,CONCAT14(auVar49[0xc] & bVar36,uVar60));
          auVar50._0_4_ = (int)auVar49._8_2_;
          auVar50._4_4_ = (int)auVar49._10_2_;
          auVar50._8_4_ = (int)auVar49._12_2_;
          auVar50._12_4_ = (int)auVar49._14_2_;
          auVar12._4_4_ = iVar32;
          auVar12._0_4_ = iVar32;
          auVar12._8_4_ = iVar32;
          auVar12._12_4_ = iVar32;
          auVar63 = NEON_sshl(auVar62,auVar12,4);
          auVar13._4_4_ = iVar32;
          auVar13._0_4_ = iVar32;
          auVar13._8_4_ = iVar32;
          auVar13._12_4_ = iVar32;
          auVar51 = NEON_sshl(auVar50,auVar13,4);
          sVar55 = -(ushort)((short)(sVar27 - (auVar49._0_2_ >> 0xf)) <
                            CONCAT11(auVar49[1] & bVar38,auVar49[0] & bVar36));
          sVar58 = -(ushort)((short)(sVar27 - (auVar49._8_2_ >> 0xf)) < sVar58);
          uVar57 = CONCAT71((int7)(CONCAT26(-(ushort)((short)(sVar27 - (auVar49._6_2_ >> 0xf)) <
                                                     CONCAT11(auVar49[7] & bVar38,
                                                              auVar49[6] & bVar36)),
                                            CONCAT24(-(ushort)((short)(sVar27 - (auVar49._4_2_ >>
                                                                                0xf)) <
                                                              CONCAT11(auVar49[5] & bVar38,
                                                                       auVar49[4] & bVar36)),
                                                     CONCAT22(-(ushort)((short)(sVar27 - (auVar49.
                                                  _2_2_ >> 0xf)) <
                                                  CONCAT11(auVar49[3] & bVar38,auVar49[2] & bVar36))
                                                  ,sVar55))) >> 8),(char)sVar55) &
                   0xffffffffffffff01;
          uVar57 = CONCAT53((int5)(uVar57 >> 0x18),
                            CONCAT12((char)(uVar57 >> 0x10),(ushort)(byte)uVar57)) &
                   0xffffffffff01ffff;
          uVar57 = CONCAT35((int3)(uVar57 >> 0x28),
                            CONCAT14((char)(uVar57 >> 0x20),(uint)(uint3)uVar57)) &
                   0xffffff01ffffffff;
          uVar56 = CONCAT16((char)(uVar57 >> 0x30),(uint6)(uint5)uVar57) & 0x1ffffffffffff;
          uVar57 = CONCAT71((int7)(CONCAT26(-(ushort)((short)(sVar27 - (auVar49._14_2_ >> 0xf)) <
                                                     (short)(CONCAT17(auVar49[0xf] & bVar38,
                                                                      CONCAT16(auVar49[0xe] & bVar36
                                                                               ,uVar61)) >> 0x30)),
                                            CONCAT24(-(ushort)((short)(sVar27 - (auVar49._12_2_ >>
                                                                                0xf)) <
                                                              (short)((uint6)uVar61 >> 0x20)),
                                                     CONCAT22(-(ushort)((short)(sVar27 - (auVar49.
                                                  _10_2_ >> 0xf)) < (short)((uint)uVar60 >> 0x10)),
                                                  sVar58))) >> 8),(char)sVar58) & 0xffffffffffffff01
          ;
          uVar57 = CONCAT53((int5)(uVar57 >> 0x18),
                            CONCAT12((char)(uVar57 >> 0x10),(ushort)(byte)uVar57)) &
                   0xffffffffff01ffff;
          uVar57 = CONCAT35((int3)(uVar57 >> 0x28),
                            CONCAT14((char)(uVar57 >> 0x20),(uint)(uint3)uVar57)) &
                   0xffffff01ffffffff;
          uVar59 = CONCAT16((char)(uVar57 >> 0x30),(uint6)(uint5)uVar57) & 0x1ffffffffffff;
          auVar52._0_2_ = (short)uVar56 + auVar63._0_2_;
          auVar52._2_2_ = (short)(uVar56 >> 0x10) + auVar63._4_2_;
          auVar52._4_2_ = (short)(uVar56 >> 0x20) + auVar63._8_2_;
          auVar52._6_2_ = (ushort)(byte)(uVar56 >> 0x30) + auVar63._12_2_;
          auVar52._8_2_ = (short)uVar59 + auVar51._0_2_;
          auVar52._10_2_ = (short)(uVar59 >> 0x10) + auVar51._4_2_;
          auVar52._12_2_ = (short)(uVar59 >> 0x20) + auVar51._8_2_;
          auVar52._14_2_ = (ushort)(byte)(uVar59 >> 0x30) + auVar51._12_2_;
          auVar49 = NEON_sqsub(auVar52,*pauVar19,2);
          auVar9._2_2_ = sVar23;
          auVar9._0_2_ = sVar23;
          auVar9._4_2_ = sVar23;
          auVar9._6_2_ = sVar23;
          auVar9._8_2_ = sVar23;
          auVar9._10_2_ = sVar23;
          auVar9._12_2_ = sVar23;
          auVar9._14_2_ = sVar23;
          auVar49 = NEON_smax(auVar49,auVar9,2);
          auVar10._2_2_ = sVar3;
          auVar10._0_2_ = sVar3;
          auVar10._4_2_ = sVar3;
          auVar10._6_2_ = sVar3;
          auVar10._8_2_ = sVar3;
          auVar10._10_2_ = sVar3;
          auVar10._12_2_ = sVar3;
          auVar10._14_2_ = sVar3;
          auVar49 = NEON_smin(auVar49,auVar10,2);
          puVar17[1] = auVar49._8_8_;
          *puVar17 = auVar49._0_8_;
          puVar17 = puVar17 + 2;
          pauVar18 = pauVar18 + 1;
          pauVar19 = pauVar19 + 1;
        } while (uVar24 != 0);
        if (uVar28 == uVar20) {
          return;
        }
      }
    }
    lVar16 = uVar28 * 2;
    lVar21 = uVar20 - uVar28;
    psVar25 = (short *)(*pauVar2 + lVar16);
    puVar26 = (ushort *)(*param_5 + lVar16);
    psVar29 = (short *)((long)param_7 + lVar16);
    do {
      uVar4 = *puVar26;
      sVar27 = (short)((int)(short)uVar4 >> (uVar31 & 0x1f));
      if ((int)(((int)(uVar33 << 0x10) >> 0x11) + (((int)(short)uVar4 & 0x8000U) >> 0xf)) <
          (int)(short)(uVar4 & (ushort)uVar33)) {
        sVar27 = sVar27 + 1;
      }
      iVar15 = (int)sVar27 - (int)*psVar25;
      if (0x7ffe < iVar15) {
        iVar15 = 0x7fff;
      }
      if (iVar15 < -0x7fff) {
        iVar15 = -0x8000;
      }
      if (iVar15 <= sVar23) {
        iVar15 = iVar48;
      }
      sVar27 = (short)iVar15;
      if (sVar3 <= (short)iVar15) {
        sVar27 = sVar3;
      }
      lVar21 = lVar21 + -1;
      *psVar29 = sVar27;
      psVar25 = psVar25 + 1;
      puVar26 = puVar26 + 1;
      psVar29 = psVar29 + 1;
    } while (lVar21 != 0);
  }
  return;
}

