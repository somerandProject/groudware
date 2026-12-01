// rea decompile_all
// name: FUN_00358c18
// address: 0x358c18
// body: available
// range: 0x358c18-0x3591f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00358c18(float param_1,float param_2,int param_3,int param_4,int param_5,uint param_6,
                 int param_7,int param_8,long param_9,long param_10,undefined8 param_11,
                 undefined8 *param_12,byte param_13)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  int iVar17;
  int iVar18;
  long lVar19;
  undefined8 *puVar20;
  long lVar21;
  undefined1 (*pauVar22) [16];
  long lVar23;
  undefined1 (*pauVar24) [16];
  undefined1 (*pauVar25) [16];
  undefined1 (*pauVar26) [16];
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  
  if (0 < param_3) {
    uVar15 = (ulong)param_6;
    iVar13 = 0;
    lVar1 = param_10 + uVar15;
    uVar14 = uVar15 & 0xfffffff0;
    do {
      if (0 < param_7) {
        iVar17 = 0;
        do {
          fVar27 = ((float)iVar17 + 0.5) * param_1 + -0.5;
          if ((param_13 & 1) == 0) {
            fVar27 = (float)iVar17 * param_1;
          }
          iVar4 = (int)fVar27;
          if (param_4 <= (int)fVar27) {
            iVar4 = param_4 + -1;
          }
          if ((0 < param_8) && (0 < (int)param_6)) {
            uVar2 = (int)fVar27 & ((int)fVar27 >> 0x1f ^ 0xffffffffU);
            fVar27 = fVar27 - (float)(int)uVar2;
            iVar18 = 0;
            do {
              fVar28 = ((float)iVar18 + 0.5) * param_2 + -0.5;
              if ((param_13 & 1) == 0) {
                fVar28 = (float)iVar18 * param_2;
              }
              uVar3 = (int)fVar28 & ((int)fVar28 >> 0x1f ^ 0xffffffffU);
              iVar6 = *(int *)(param_9 + 0xc);
              iVar7 = *(int *)(param_9 + 0x10);
              iVar8 = *(int *)(param_9 + 0x14);
              fVar31 = fVar28 - (float)(int)uVar3;
              iVar5 = (int)fVar28;
              if (param_5 <= (int)fVar28) {
                iVar5 = param_5 + -1;
              }
              fVar28 = (1.0 - fVar27) * fVar31;
              fVar29 = (1.0 - fVar27) * (1.0 - fVar31);
              fVar30 = fVar27 * (1.0 - fVar31);
              fVar31 = fVar27 * fVar31;
              if (param_6 < 0x10) {
LAB_0035911c:
                uVar16 = 0;
                puVar20 = param_12;
LAB_00359120:
                iVar9 = iVar7 * (iVar4 + iVar13 * iVar6);
                iVar7 = iVar7 * (uVar2 + iVar13 * iVar6);
                lVar12 = 0;
                do {
                  fVar32 = (float)NEON_ucvtf((uint)*(byte *)(param_10 +
                                                             uVar16 + (long)(int)(iVar8 * (uVar3 + 
                                                  iVar7)) + lVar12));
                  fVar33 = (float)NEON_ucvtf((uint)*(byte *)(param_10 +
                                                             uVar16 + (long)(iVar8 * (iVar5 + iVar7)
                                                                            ) + lVar12));
                  fVar35 = (float)NEON_ucvtf((uint)*(byte *)(param_10 +
                                                             uVar16 + (long)(int)(iVar8 * (uVar3 + 
                                                  iVar9)) + lVar12));
                  fVar34 = (float)NEON_ucvtf((uint)*(byte *)(param_10 +
                                                             uVar16 + (long)(iVar8 * (iVar5 + iVar9)
                                                                            ) + lVar12));
                  *(char *)((long)puVar20 + lVar12) =
                       (char)(int)(fVar29 * fVar32 + fVar28 * fVar33 + fVar30 * fVar35 +
                                   fVar31 * fVar34 + 0.5);
                  lVar12 = lVar12 + 1;
                } while (uVar15 - uVar16 != lVar12);
                param_12 = (undefined8 *)((long)puVar20 + lVar12);
              }
              else {
                iVar9 = (iVar6 * iVar13 + iVar4) * iVar7;
                lVar12 = (long)((iVar9 + iVar5) * iVar8);
                iVar10 = (iVar6 * iVar13 + uVar2) * iVar7;
                uVar16 = (long)param_12 + uVar15;
                lVar23 = (long)(int)((iVar9 + uVar3) * iVar8);
                lVar21 = (long)(int)((iVar10 + uVar3) * iVar8);
                lVar19 = (long)((iVar10 + iVar5) * iVar8);
                if ((((param_12 < (undefined8 *)(lVar1 + lVar12) &&
                       (ulong)(param_10 + lVar12) < uVar16) ||
                     (param_12 < (undefined8 *)(lVar1 + lVar23) &&
                      (ulong)(param_10 + lVar23) < uVar16)) ||
                    (param_12 < (undefined8 *)(lVar1 + lVar19) &&
                     (ulong)(param_10 + lVar19) < uVar16)) ||
                   (param_12 < (undefined8 *)(lVar1 + lVar21) && (ulong)(param_10 + lVar21) < uVar16
                   )) goto LAB_0035911c;
                iVar9 = iVar7 * (iVar4 + iVar13 * iVar6);
                iVar10 = iVar7 * (uVar2 + iVar13 * iVar6);
                puVar20 = (undefined8 *)((long)param_12 + uVar14);
                uVar16 = uVar14;
                pauVar22 = (undefined1 (*) [16])(param_10 + iVar8 * (iVar5 + iVar9));
                pauVar24 = (undefined1 (*) [16])(param_10 + (int)(iVar8 * (uVar3 + iVar9)));
                pauVar25 = (undefined1 (*) [16])(param_10 + iVar8 * (iVar5 + iVar10));
                pauVar26 = (undefined1 (*) [16])(param_10 + (int)(iVar8 * (uVar3 + iVar10)));
                do {
                  auVar37 = *pauVar26;
                  auVar39 = *pauVar25;
                  auVar41 = *pauVar24;
                  auVar44 = *pauVar22;
                  auVar38._6_2_ = 0;
                  auVar38._0_6_ =
                       (uint6)CONCAT14(auVar37[1],(uint)CONCAT12(auVar37[1],(ushort)auVar37[0])) &
                       0xffff0000ffff;
                  auVar38[8] = auVar37[2];
                  auVar38._9_3_ = 0;
                  auVar38[0xc] = auVar37[3];
                  auVar38._13_3_ = 0;
                  auVar48._6_2_ = 0;
                  auVar48._0_6_ =
                       (uint6)CONCAT14(auVar39[1],(uint)CONCAT12(auVar39[1],(ushort)auVar39[0])) &
                       0xffff0000ffff;
                  auVar48[8] = auVar39[2];
                  auVar48._9_3_ = 0;
                  auVar48[0xc] = auVar39[3];
                  auVar48._13_3_ = 0;
                  auVar45._6_2_ = 0;
                  auVar45._0_6_ =
                       (uint6)CONCAT14(auVar37[5],(uint)CONCAT12(auVar37[5],(ushort)auVar37[4])) &
                       0xffff0000ffff;
                  auVar45[8] = auVar37[6];
                  auVar45._9_3_ = 0;
                  auVar45[0xc] = auVar37[7];
                  auVar45._13_3_ = 0;
                  auVar50._6_2_ = 0;
                  auVar50._0_6_ =
                       (uint6)CONCAT14(auVar39[5],(uint)CONCAT12(auVar39[5],(ushort)auVar39[4])) &
                       0xffff0000ffff;
                  auVar50[8] = auVar39[6];
                  auVar50._9_3_ = 0;
                  auVar50[0xc] = auVar39[7];
                  auVar50._13_3_ = 0;
                  auVar42 = NEON_ucvtf(auVar38,4);
                  auVar48 = NEON_ucvtf(auVar48,4);
                  auVar45 = NEON_ucvtf(auVar45,4);
                  auVar50 = NEON_ucvtf(auVar50,4);
                  auVar37 = NEON_ext(auVar37,auVar37,8,1);
                  auVar39 = NEON_ext(auVar39,auVar39,8,1);
                  auVar49._6_2_ = 0;
                  auVar49._0_6_ =
                       (uint6)CONCAT14(auVar37[1],(uint)CONCAT12(auVar37[1],(ushort)auVar37[0])) &
                       0xffff0000ffff;
                  auVar49[8] = auVar37[2];
                  auVar49._9_3_ = 0;
                  auVar49[0xc] = auVar37[3];
                  auVar49._13_3_ = 0;
                  auVar51._6_2_ = 0;
                  auVar51._0_6_ =
                       (uint6)CONCAT14(auVar39[1],(uint)CONCAT12(auVar39[1],(ushort)auVar39[0])) &
                       0xffff0000ffff;
                  auVar51[8] = auVar39[2];
                  auVar51._9_3_ = 0;
                  auVar51[0xc] = auVar39[3];
                  auVar51._13_3_ = 0;
                  auVar36._6_2_ = 0;
                  auVar36._0_6_ =
                       (uint6)CONCAT14(auVar37[5],(uint)CONCAT12(auVar37[5],(ushort)auVar37[4])) &
                       0xffff0000ffff;
                  auVar36[8] = auVar37[6];
                  auVar36._9_3_ = 0;
                  auVar36[0xc] = auVar37[7];
                  auVar36._13_3_ = 0;
                  auVar40._6_2_ = 0;
                  auVar40._0_6_ =
                       (uint6)CONCAT14(auVar39[5],(uint)CONCAT12(auVar39[5],(ushort)auVar39[4])) &
                       0xffff0000ffff;
                  auVar40[8] = auVar39[6];
                  auVar40._9_3_ = 0;
                  auVar40[0xc] = auVar39[7];
                  auVar40._13_3_ = 0;
                  auVar49 = NEON_ucvtf(auVar49,4);
                  auVar51 = NEON_ucvtf(auVar51,4);
                  auVar38 = NEON_ucvtf(auVar36,4);
                  auVar40 = NEON_ucvtf(auVar40,4);
                  auVar39 = NEON_ext(auVar41,auVar41,8,1);
                  auVar37._6_2_ = 0;
                  auVar37._0_6_ =
                       (uint6)CONCAT14(auVar41[1],(uint)CONCAT12(auVar41[1],(ushort)auVar41[0])) &
                       0xffff0000ffff;
                  auVar37[8] = auVar41[2];
                  auVar37._9_3_ = 0;
                  auVar37[0xc] = auVar41[3];
                  auVar37._13_3_ = 0;
                  auVar36 = NEON_ucvtf(auVar37,4);
                  auVar43._6_2_ = 0;
                  auVar43._0_6_ =
                       (uint6)CONCAT14(auVar41[5],(uint)CONCAT12(auVar41[5],(ushort)auVar41[4])) &
                       0xffff0000ffff;
                  auVar43[8] = auVar41[6];
                  auVar43._9_3_ = 0;
                  auVar43[0xc] = auVar41[7];
                  auVar43._13_3_ = 0;
                  auVar41 = NEON_ucvtf(auVar43,4);
                  auVar47._6_2_ = 0;
                  auVar47._0_6_ =
                       (uint6)CONCAT14(auVar39[5],(uint)CONCAT12(auVar39[5],(ushort)auVar39[4])) &
                       0xffff0000ffff;
                  auVar47[8] = auVar39[6];
                  auVar47._9_3_ = 0;
                  auVar47[0xc] = auVar39[7];
                  auVar47._13_3_ = 0;
                  auVar43 = NEON_ucvtf(auVar47,4);
                  auVar52._6_2_ = 0;
                  auVar52._0_6_ =
                       (uint6)CONCAT14(auVar39[1],(uint)CONCAT12(auVar39[1],(ushort)auVar39[0])) &
                       0xffff0000ffff;
                  auVar52[8] = auVar39[2];
                  auVar52._9_3_ = 0;
                  auVar52[0xc] = auVar39[3];
                  auVar52._13_3_ = 0;
                  auVar52 = NEON_ucvtf(auVar52,4);
                  auVar46._6_2_ = 0;
                  auVar46._0_6_ =
                       (uint6)CONCAT14(auVar44[1],(uint)CONCAT12(auVar44[1],(ushort)auVar44[0])) &
                       0xffff0000ffff;
                  auVar46[8] = auVar44[2];
                  auVar46._9_3_ = 0;
                  auVar46[0xc] = auVar44[3];
                  auVar46._13_3_ = 0;
                  auVar37 = NEON_ext(auVar44,auVar44,8,1);
                  auVar47 = NEON_ucvtf(auVar46,4);
                  auVar54._6_2_ = 0;
                  auVar54._0_6_ =
                       (uint6)CONCAT14(auVar44[5],(uint)CONCAT12(auVar44[5],(ushort)auVar44[4])) &
                       0xffff0000ffff;
                  auVar54[8] = auVar44[6];
                  auVar54._9_3_ = 0;
                  auVar54[0xc] = auVar44[7];
                  auVar54._13_3_ = 0;
                  auVar53._6_2_ = 0;
                  auVar53._0_6_ =
                       (uint6)CONCAT14(auVar37[1],(uint)CONCAT12(auVar37[1],(ushort)auVar37[0])) &
                       0xffff0000ffff;
                  auVar53[8] = auVar37[2];
                  auVar53._9_3_ = 0;
                  auVar53[0xc] = auVar37[3];
                  auVar53._13_3_ = 0;
                  auVar44 = NEON_ucvtf(auVar54,4);
                  auVar39._6_2_ = 0;
                  auVar39._0_6_ =
                       (uint6)CONCAT14(auVar37[5],(uint)CONCAT12(auVar37[5],(ushort)auVar37[4])) &
                       0xffff0000ffff;
                  auVar39[8] = auVar37[6];
                  auVar39._9_3_ = 0;
                  auVar39[0xc] = auVar37[7];
                  auVar39._13_3_ = 0;
                  auVar54 = NEON_ucvtf(auVar53,4);
                  auVar37 = NEON_ucvtf(auVar39,4);
                  uVar11 = CONCAT17((char)(int)(fVar29 * auVar45._12_4_ + fVar28 * auVar50._12_4_ +
                                                fVar30 * auVar41._12_4_ + fVar31 * auVar44._12_4_ +
                                               0.5),
                                    CONCAT16((char)(int)(fVar29 * auVar45._8_4_ +
                                                         fVar28 * auVar50._8_4_ +
                                                         fVar30 * auVar41._8_4_ +
                                                         fVar31 * auVar44._8_4_ + 0.5),
                                             CONCAT15((char)(int)(fVar29 * auVar45._4_4_ +
                                                                  fVar28 * auVar50._4_4_ +
                                                                  fVar30 * auVar41._4_4_ +
                                                                  fVar31 * auVar44._4_4_ + 0.5),
                                                      CONCAT14((char)(int)(fVar29 * auVar45._0_4_ +
                                                                           fVar28 * auVar50._0_4_ +
                                                                           fVar30 * auVar41._0_4_ +
                                                                           fVar31 * auVar44._0_4_ +
                                                                          0.5),
                                                               CONCAT13((char)(int)(fVar29 * auVar42
                                                  ._12_4_ + fVar28 * auVar48._12_4_ +
                                                  fVar30 * auVar36._12_4_ + fVar31 * auVar47._12_4_
                                                  + 0.5),CONCAT12((char)(int)(fVar29 * auVar42._8_4_
                                                                              + fVar28 * auVar48.
                                                  _8_4_ + fVar30 * auVar36._8_4_ +
                                                  fVar31 * auVar47._8_4_ + 0.5),
                                                  CONCAT11((char)(int)(fVar29 * auVar42._4_4_ +
                                                                       fVar28 * auVar48._4_4_ +
                                                                       fVar30 * auVar36._4_4_ +
                                                                       fVar31 * auVar47._4_4_ + 0.5)
                                                           ,(char)(int)(fVar29 * auVar42._0_4_ +
                                                                        fVar28 * auVar48._0_4_ +
                                                                        fVar30 * auVar36._0_4_ +
                                                                        fVar31 * auVar47._0_4_ + 0.5
                                                                       ))))))));
                  auVar41[8] = (char)(int)(fVar29 * auVar49._0_4_ + fVar28 * auVar51._0_4_ +
                                           fVar30 * auVar52._0_4_ + fVar31 * auVar54._0_4_ + 0.5);
                  auVar41._0_8_ = uVar11;
                  auVar41[9] = (char)(int)(fVar29 * auVar49._4_4_ + fVar28 * auVar51._4_4_ +
                                           fVar30 * auVar52._4_4_ + fVar31 * auVar54._4_4_ + 0.5);
                  auVar41[10] = (char)(int)(fVar29 * auVar49._8_4_ + fVar28 * auVar51._8_4_ +
                                            fVar30 * auVar52._8_4_ + fVar31 * auVar54._8_4_ + 0.5);
                  auVar41[0xb] = (char)(int)(fVar29 * auVar49._12_4_ + fVar28 * auVar51._12_4_ +
                                             fVar30 * auVar52._12_4_ + fVar31 * auVar54._12_4_ + 0.5
                                            );
                  auVar41[0xc] = (char)(int)(fVar29 * auVar38._0_4_ + fVar28 * auVar40._0_4_ +
                                             fVar30 * auVar43._0_4_ + fVar31 * auVar37._0_4_ + 0.5);
                  auVar41[0xd] = (char)(int)(fVar29 * auVar38._4_4_ + fVar28 * auVar40._4_4_ +
                                             fVar30 * auVar43._4_4_ + fVar31 * auVar37._4_4_ + 0.5);
                  auVar41[0xe] = (char)(int)(fVar29 * auVar38._8_4_ + fVar28 * auVar40._8_4_ +
                                             fVar30 * auVar43._8_4_ + fVar31 * auVar37._8_4_ + 0.5);
                  auVar41[0xf] = (char)(int)(fVar29 * auVar38._12_4_ + fVar28 * auVar40._12_4_ +
                                             fVar30 * auVar43._12_4_ + fVar31 * auVar37._12_4_ + 0.5
                                            );
                  uVar16 = uVar16 - 0x10;
                  param_12[1] = auVar41._8_8_;
                  *param_12 = uVar11;
                  param_12 = param_12 + 2;
                  pauVar22 = pauVar22 + 1;
                  pauVar24 = pauVar24 + 1;
                  pauVar25 = pauVar25 + 1;
                  pauVar26 = pauVar26 + 1;
                } while (uVar16 != 0);
                uVar16 = uVar14;
                param_12 = puVar20;
                if (uVar14 != uVar15) goto LAB_00359120;
              }
              iVar18 = iVar18 + 1;
            } while (iVar18 != param_8);
          }
          iVar17 = iVar17 + 1;
        } while (iVar17 != param_7);
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 != param_3);
  }
  return;
}

