// rea decompile_all
// name: FUN_003d4954
// address: 0x3d4954
// body: available
// range: 0x3d4954-0x3d4b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003d4954(byte *param_1,byte *param_2,byte *param_3,byte *param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,byte param_10,undefined8 *param_11,int param_12
                 ,undefined4 *param_13,byte param_14)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iVar12;
  int iVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  
  Hint_Prefetch(param_1,0,0,1);
  Hint_Prefetch(param_2,0,0,1);
  Hint_Prefetch(param_3,0,0,1);
  Hint_Prefetch(param_4,0,0,1);
  iVar13 = param_9 + -8;
  Hint_Prefetch(param_1 + 0x40,0,0,1);
  Hint_Prefetch(param_2 + 0x40,0,0,1);
  Hint_Prefetch(param_3 + 0x40,0,0,1);
  if (7 < param_9) {
    Hint_Prefetch(param_4 + 0x40,0,0,1);
    iVar12 = iVar13;
    do {
      uVar8 = *(undefined8 *)param_1;
      uVar9 = *(undefined8 *)param_2;
      uVar10 = *(undefined8 *)param_3;
      uVar11 = *(undefined8 *)param_4;
      Hint_Prefetch(param_1 + 0x80,0,0,1);
      Hint_Prefetch(param_2 + 0x80,0,0,1);
      bVar14 = (byte)uVar8 ^ param_14;
      bVar15 = (byte)uVar9 ^ param_14;
      bVar16 = (byte)uVar10 ^ param_14;
      bVar17 = (byte)uVar11 ^ param_14;
      bVar18 = (byte)((ulong)uVar8 >> 8) ^ param_14;
      bVar19 = (byte)((ulong)uVar9 >> 8) ^ param_14;
      bVar20 = (byte)((ulong)uVar10 >> 8) ^ param_14;
      bVar21 = (byte)((ulong)uVar11 >> 8) ^ param_14;
      bVar22 = (byte)((ulong)uVar8 >> 0x10) ^ param_14;
      bVar23 = (byte)((ulong)uVar9 >> 0x10) ^ param_14;
      bVar24 = (byte)((ulong)uVar10 >> 0x10) ^ param_14;
      bVar25 = (byte)((ulong)uVar11 >> 0x10) ^ param_14;
      bVar26 = (byte)((ulong)uVar8 >> 0x18) ^ param_14;
      bVar27 = (byte)((ulong)uVar9 >> 0x18) ^ param_14;
      bVar28 = (byte)((ulong)uVar10 >> 0x18) ^ param_14;
      bVar29 = (byte)((ulong)uVar11 >> 0x18) ^ param_14;
      Hint_Prefetch(param_3 + 0x80,0,0,1);
      bVar30 = (byte)((ulong)uVar8 >> 0x20) ^ param_14;
      bVar31 = (byte)((ulong)uVar9 >> 0x20) ^ param_14;
      bVar32 = (byte)((ulong)uVar10 >> 0x20) ^ param_14;
      bVar33 = (byte)((ulong)uVar11 >> 0x20) ^ param_14;
      bVar34 = (byte)((ulong)uVar8 >> 0x28) ^ param_14;
      bVar35 = (byte)((ulong)uVar9 >> 0x28) ^ param_14;
      bVar36 = (byte)((ulong)uVar10 >> 0x28) ^ param_14;
      bVar37 = (byte)((ulong)uVar11 >> 0x28) ^ param_14;
      bVar38 = (byte)((ulong)uVar8 >> 0x30) ^ param_14;
      bVar39 = (byte)((ulong)uVar9 >> 0x30) ^ param_14;
      bVar40 = (byte)((ulong)uVar10 >> 0x30) ^ param_14;
      bVar41 = (byte)((ulong)uVar11 >> 0x30) ^ param_14;
      bVar42 = (byte)((ulong)uVar8 >> 0x38) ^ param_14;
      bVar43 = (byte)((ulong)uVar9 >> 0x38) ^ param_14;
      bVar44 = (byte)((ulong)uVar10 >> 0x38) ^ param_14;
      bVar45 = (byte)((ulong)uVar11 >> 0x38) ^ param_14;
      Hint_Prefetch(param_4 + 0x80,0,0,1);
      auVar46[1] = bVar15;
      auVar46[0] = bVar14;
      auVar46[2] = bVar16;
      auVar46[3] = bVar17;
      auVar46[4] = bVar18;
      auVar46[5] = bVar19;
      auVar46[6] = bVar20;
      auVar46[7] = bVar21;
      auVar46[8] = bVar22;
      auVar46[9] = bVar23;
      auVar46[10] = bVar24;
      auVar46[0xb] = bVar25;
      auVar46[0xc] = bVar26;
      auVar46[0xd] = bVar27;
      auVar46[0xe] = bVar28;
      auVar46[0xf] = bVar29;
      auVar4[8] = 1;
      auVar4._0_8_ = 0x101010101010101;
      auVar4[9] = 1;
      auVar4[10] = 1;
      auVar4[0xb] = 1;
      auVar4[0xc] = 1;
      auVar4[0xd] = 1;
      auVar4[0xe] = 1;
      auVar4[0xf] = 1;
      auVar46 = NEON_sdot(auVar46,auVar4,1);
      auVar47[1] = bVar31;
      auVar47[0] = bVar30;
      auVar47[2] = bVar32;
      auVar47[3] = bVar33;
      auVar47[4] = bVar34;
      auVar47[5] = bVar35;
      auVar47[6] = bVar36;
      auVar47[7] = bVar37;
      auVar47[8] = bVar38;
      auVar47[9] = bVar39;
      auVar47[10] = bVar40;
      auVar47[0xb] = bVar41;
      auVar47[0xc] = bVar42;
      auVar47[0xd] = bVar43;
      auVar47[0xe] = bVar44;
      auVar47[0xf] = bVar45;
      auVar5[8] = 1;
      auVar5._0_8_ = 0x101010101010101;
      auVar5[9] = 1;
      auVar5[10] = 1;
      auVar5[0xb] = 1;
      auVar5[0xc] = 1;
      auVar5[0xd] = 1;
      auVar5[0xe] = 1;
      auVar5[0xf] = 1;
      auVar47 = NEON_sdot(auVar47,auVar5,1);
      param_11[1] = CONCAT17(bVar29,CONCAT16(bVar28,CONCAT15(bVar27,CONCAT14(bVar26,CONCAT13(bVar25,
                                                  CONCAT12(bVar24,CONCAT11(bVar23,bVar22)))))));
      *param_11 = CONCAT17(bVar21,CONCAT16(bVar20,CONCAT15(bVar19,CONCAT14(bVar18,CONCAT13(bVar17,
                                                  CONCAT12(bVar16,CONCAT11(bVar15,bVar14)))))));
      param_1 = param_1 + param_5;
      param_11[3] = CONCAT17(bVar45,CONCAT16(bVar44,CONCAT15(bVar43,CONCAT14(bVar42,CONCAT13(bVar41,
                                                  CONCAT12(bVar40,CONCAT11(bVar39,bVar38)))))));
      param_11[2] = CONCAT17(bVar37,CONCAT16(bVar36,CONCAT15(bVar35,CONCAT14(bVar34,CONCAT13(bVar33,
                                                  CONCAT12(bVar32,CONCAT11(bVar31,bVar30)))))));
      param_2 = param_2 + param_6;
      *param_13 = auVar46._0_4_;
      param_13[1] = auVar46._4_4_;
      param_13[2] = auVar46._8_4_;
      param_13[3] = auVar46._12_4_;
      param_11 = param_11 + param_12;
      param_13[4] = auVar47._0_4_;
      param_13[5] = auVar47._4_4_;
      param_13[6] = auVar47._8_4_;
      param_13[7] = auVar47._12_4_;
      param_13 = param_13 + 8;
      iVar13 = iVar12 + -8;
      param_3 = param_3 + param_7;
      param_4 = param_4 + param_8;
      bVar1 = 7 < iVar12;
      iVar12 = iVar13;
    } while (bVar1);
  }
  if (iVar13 != -8) {
    bVar14 = param_10;
    bVar15 = param_10;
    bVar16 = param_10;
    bVar17 = param_10;
    bVar18 = param_10;
    bVar19 = param_10;
    bVar20 = param_10;
    bVar21 = param_10;
    bVar22 = param_10;
    bVar23 = param_10;
    bVar24 = param_10;
    bVar25 = param_10;
    bVar26 = param_10;
    bVar27 = param_10;
    bVar28 = param_10;
    bVar29 = param_10;
    bVar30 = param_10;
    bVar31 = param_10;
    bVar32 = param_10;
    bVar33 = param_10;
    bVar34 = param_10;
    bVar35 = param_10;
    bVar36 = param_10;
    bVar37 = param_10;
    bVar38 = param_10;
    bVar39 = param_10;
    bVar40 = param_10;
    bVar41 = param_10;
    if (iVar13 != -8) {
      bVar14 = *param_1;
      bVar21 = *param_2;
      bVar28 = *param_3;
      bVar35 = *param_4;
      if (iVar13 != -7) {
        bVar15 = param_1[1];
        bVar22 = param_2[1];
        bVar29 = param_3[1];
        bVar36 = param_4[1];
        if (iVar13 != -6) {
          bVar16 = param_1[2];
          bVar23 = param_2[2];
          bVar30 = param_3[2];
          bVar37 = param_4[2];
          if (iVar13 != -5) {
            bVar17 = param_1[3];
            bVar24 = param_2[3];
            bVar31 = param_3[3];
            bVar38 = param_4[3];
            if (iVar13 != -4) {
              bVar18 = param_1[4];
              bVar25 = param_2[4];
              bVar32 = param_3[4];
              bVar39 = param_4[4];
              if (iVar13 != -3) {
                bVar19 = param_1[5];
                bVar26 = param_2[5];
                bVar33 = param_3[5];
                bVar40 = param_4[5];
                if (iVar13 != -2) {
                  bVar20 = param_1[6];
                  bVar27 = param_2[6];
                  bVar34 = param_3[6];
                  bVar41 = param_4[6];
                }
              }
            }
          }
        }
      }
    }
    auVar2[1] = bVar21 ^ param_14;
    auVar2[0] = bVar14 ^ param_14;
    auVar2[2] = bVar28 ^ param_14;
    auVar2[3] = bVar35 ^ param_14;
    auVar2[4] = bVar15 ^ param_14;
    auVar2[5] = bVar22 ^ param_14;
    auVar2[6] = bVar29 ^ param_14;
    auVar2[7] = bVar36 ^ param_14;
    auVar2[8] = bVar16 ^ param_14;
    auVar2[9] = bVar23 ^ param_14;
    auVar2[10] = bVar30 ^ param_14;
    auVar2[0xb] = bVar37 ^ param_14;
    auVar2[0xc] = bVar17 ^ param_14;
    auVar2[0xd] = bVar24 ^ param_14;
    auVar2[0xe] = bVar31 ^ param_14;
    auVar2[0xf] = bVar38 ^ param_14;
    auVar6[8] = 1;
    auVar6._0_8_ = 0x101010101010101;
    auVar6[9] = 1;
    auVar6[10] = 1;
    auVar6[0xb] = 1;
    auVar6[0xc] = 1;
    auVar6[0xd] = 1;
    auVar6[0xe] = 1;
    auVar6[0xf] = 1;
    auVar46 = NEON_sdot(auVar2,auVar6,1);
    auVar3[1] = bVar25 ^ param_14;
    auVar3[0] = bVar18 ^ param_14;
    auVar3[2] = bVar32 ^ param_14;
    auVar3[3] = bVar39 ^ param_14;
    auVar3[4] = bVar19 ^ param_14;
    auVar3[5] = bVar26 ^ param_14;
    auVar3[6] = bVar33 ^ param_14;
    auVar3[7] = bVar40 ^ param_14;
    auVar3[8] = bVar20 ^ param_14;
    auVar3[9] = bVar27 ^ param_14;
    auVar3[10] = bVar34 ^ param_14;
    auVar3[0xb] = bVar41 ^ param_14;
    auVar3[0xc] = param_10 ^ param_14;
    auVar3[0xd] = param_10 ^ param_14;
    auVar3[0xe] = param_10 ^ param_14;
    auVar3[0xf] = param_10 ^ param_14;
    auVar7[8] = 1;
    auVar7._0_8_ = 0x101010101010101;
    auVar7[9] = 1;
    auVar7[10] = 1;
    auVar7[0xb] = 1;
    auVar7[0xc] = 1;
    auVar7[0xd] = 1;
    auVar7[0xe] = 1;
    auVar7[0xf] = 1;
    auVar47 = NEON_sdot(auVar3,auVar7,1);
    param_11[1] = CONCAT17(bVar38 ^ param_14,
                           CONCAT16(bVar31 ^ param_14,
                                    CONCAT15(bVar24 ^ param_14,
                                             CONCAT14(bVar17 ^ param_14,
                                                      CONCAT13(bVar37 ^ param_14,
                                                               CONCAT12(bVar30 ^ param_14,
                                                                        CONCAT11(bVar23 ^ param_14,
                                                                                 bVar16 ^ param_14))
                                                              )))));
    *param_11 = CONCAT17(bVar36 ^ param_14,
                         CONCAT16(bVar29 ^ param_14,
                                  CONCAT15(bVar22 ^ param_14,
                                           CONCAT14(bVar15 ^ param_14,
                                                    CONCAT13(bVar35 ^ param_14,
                                                             CONCAT12(bVar28 ^ param_14,
                                                                      CONCAT11(bVar21 ^ param_14,
                                                                               bVar14 ^ param_14))))
                                          )));
    param_11[3] = CONCAT17(param_10 ^ param_14,
                           CONCAT16(param_10 ^ param_14,
                                    CONCAT15(param_10 ^ param_14,
                                             CONCAT14(param_10 ^ param_14,
                                                      CONCAT13(bVar41 ^ param_14,
                                                               CONCAT12(bVar34 ^ param_14,
                                                                        CONCAT11(bVar27 ^ param_14,
                                                                                 bVar20 ^ param_14))
                                                              )))));
    param_11[2] = CONCAT17(bVar40 ^ param_14,
                           CONCAT16(bVar33 ^ param_14,
                                    CONCAT15(bVar26 ^ param_14,
                                             CONCAT14(bVar19 ^ param_14,
                                                      CONCAT13(bVar39 ^ param_14,
                                                               CONCAT12(bVar32 ^ param_14,
                                                                        CONCAT11(bVar25 ^ param_14,
                                                                                 bVar18 ^ param_14))
                                                              )))));
    *param_13 = auVar46._0_4_;
    param_13[1] = auVar46._4_4_;
    param_13[2] = auVar46._8_4_;
    param_13[3] = auVar46._12_4_;
    param_13[4] = auVar47._0_4_;
    param_13[5] = auVar47._4_4_;
    param_13[6] = auVar47._8_4_;
    param_13[7] = auVar47._12_4_;
  }
  return;
}

