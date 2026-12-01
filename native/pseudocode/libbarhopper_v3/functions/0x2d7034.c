// rea decompile_all
// name: FUN_002d7034
// address: 0x2d7034
// body: available
// range: 0x2d7034-0x2d712b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d7034(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 long param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ulong uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  int iVar12;
  int iVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  int iVar17;
  int iVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  ulong uVar21;
  undefined1 auVar22 [16];
  uint uVar23;
  undefined2 uVar24;
  long lVar25;
  long lVar26;
  undefined8 *puVar27;
  undefined2 uVar28;
  undefined2 uVar29;
  undefined2 uVar30;
  undefined1 uVar33;
  undefined2 uVar31;
  undefined1 uVar34;
  undefined2 uVar32;
  undefined1 uVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar43;
  byte bVar44;
  undefined2 uVar41;
  byte bVar45;
  byte bVar46;
  undefined2 uVar42;
  byte bVar47;
  undefined2 uVar48;
  undefined2 uVar49;
  undefined1 uVar50;
  undefined1 uVar53;
  undefined2 uVar51;
  undefined1 uVar54;
  undefined2 uVar52;
  undefined1 uVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar61;
  undefined2 uVar59;
  byte bVar62;
  undefined2 uVar60;
  byte bVar63;
  undefined8 uVar64;
  undefined8 uVar65;
  undefined8 uVar66;
  undefined8 uVar67;
  undefined8 uVar68;
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 uVar71;
  undefined1 uVar72;
  undefined1 uVar73;
  undefined1 uVar74;
  undefined1 uVar75;
  undefined1 uVar76;
  
  iVar2 = *(int *)(param_5 + 0x14);
  lVar26 = (long)*(int *)(param_5 + 8);
  iVar3 = *(int *)(param_5 + 0x40);
  lVar25 = 0;
  iVar1 = *(int *)(param_5 + 0x18) + 0x80;
  while ((int)lVar25 < iVar3) {
    puVar27 = (undefined8 *)(param_1 + lVar25 * 8);
    uVar68 = *puVar27;
    puVar27 = (undefined8 *)((long)puVar27 + lVar26);
    lVar25 = lVar25 + 1;
    uVar67 = *puVar27;
    puVar27 = (undefined8 *)((long)puVar27 + lVar26);
    uVar66 = *puVar27;
    puVar27 = (undefined8 *)((long)puVar27 + lVar26);
    uVar33 = (undefined1)((ulong)uVar68 >> 0x28);
    bVar36 = (byte)((ulong)uVar68 >> 0x30);
    bVar43 = (byte)((ulong)uVar68 >> 0x38);
    uVar34 = (undefined1)((ulong)uVar67 >> 0x18);
    uVar53 = (undefined1)((ulong)uVar67 >> 0x28);
    bVar56 = (byte)((ulong)uVar67 >> 0x30);
    bVar61 = (byte)((ulong)uVar67 >> 0x38);
    uVar65 = *puVar27;
    puVar27 = (undefined8 *)((long)puVar27 + lVar26);
    bVar37 = (byte)((ulong)uVar66 >> 0x30);
    bVar44 = (byte)((ulong)uVar66 >> 0x38);
    uVar14 = CONCAT17(0x80,CONCAT16((char)((ulong)uVar66 >> 0x18),
                                    CONCAT15(0x80,CONCAT14((char)((ulong)uVar66 >> 0x10),
                                                           CONCAT13(0x80,CONCAT12((char)((ulong)
                                                  uVar66 >> 8),CONCAT11(0x80,(char)uVar66))))))) ^
             0x8080808080808080;
    uVar9 = CONCAT17(uVar34,CONCAT16((char)((ulong)uVar68 >> 0x18),
                                     CONCAT15((char)((ulong)uVar67 >> 0x10),
                                              CONCAT14((char)((ulong)uVar68 >> 0x10),
                                                       CONCAT13((char)((ulong)uVar67 >> 8),
                                                                CONCAT12((char)((ulong)uVar68 >> 8),
                                                                         CONCAT11((char)uVar67,
                                                                                  (char)uVar68))))))
                    ) ^ 0x8080808080808080;
    uVar28 = (undefined2)(uVar9 >> 0x10);
    uVar31 = (undefined2)(uVar9 >> 0x20);
    uVar41 = (undefined2)(uVar9 >> 0x30);
    uVar48 = (undefined2)(uVar14 >> 0x10);
    uVar51 = (undefined2)(uVar14 >> 0x20);
    uVar59 = (undefined2)(uVar14 >> 0x30);
    uVar64 = *puVar27;
    puVar27 = (undefined8 *)((long)puVar27 + lVar26);
    uVar23 = CONCAT13((char)((ulong)uVar66 >> 0x28),
                      CONCAT12(0x80,CONCAT11((char)((ulong)uVar66 >> 0x20),0x80))) ^ 0x80808080;
    uVar24 = (undefined2)
             (CONCAT12((char)((ulong)uVar67 >> 0x20),CONCAT11((char)((ulong)uVar68 >> 0x20),uVar34))
             >> 8);
    uVar71 = (undefined1)(uVar23 >> 8);
    uVar72 = (undefined1)(uVar23 >> 0x10);
    uVar73 = (undefined1)(uVar23 >> 0x18);
    auVar69[8] = 1;
    auVar69._0_8_ = 0x101010101010101;
    auVar69[9] = 1;
    auVar69[10] = 1;
    auVar69[0xb] = 1;
    auVar69[0xc] = 1;
    auVar69[0xd] = 1;
    auVar69[0xe] = 1;
    auVar69[0xf] = 1;
    auVar10[8] = bVar36 ^ 0x80;
    auVar10._0_8_ =
         CONCAT17(0x80,CONCAT16(uVar73,CONCAT15(uVar53,CONCAT14(uVar33,CONCAT13(uVar72,CONCAT12(
                                                  uVar71,uVar24))))) ^ 0x8080) ^ 0x8000808000000000;
    auVar10[9] = bVar56 ^ 0x80;
    auVar10[10] = bVar37 ^ 0x80;
    auVar10[0xb] = 0;
    auVar10[0xc] = bVar43 ^ 0x80;
    auVar10[0xd] = bVar61 ^ 0x80;
    auVar10[0xe] = bVar44 ^ 0x80;
    auVar10[0xf] = 0;
    NEON_sdot(auVar10,auVar69,1);
    auVar70[8] = 1;
    auVar70._0_8_ = 0x101010101010101;
    auVar70[9] = 1;
    auVar70[10] = 1;
    auVar70[0xb] = 1;
    auVar70[0xc] = 1;
    auVar70[0xd] = 1;
    auVar70[0xe] = 1;
    auVar70[0xf] = 1;
    auVar19._2_2_ = (short)uVar14;
    auVar19._0_2_ = (short)uVar9;
    auVar19._4_2_ = uVar28;
    auVar19._6_2_ = uVar48;
    auVar19._8_2_ = uVar31;
    auVar19._10_2_ = uVar51;
    auVar19._12_2_ = uVar41;
    auVar19._14_2_ = uVar59;
    NEON_sdot(auVar19,auVar70,1);
    uVar66 = *puVar27;
    puVar27 = (undefined8 *)((long)puVar27 + lVar26);
    uVar34 = (undefined1)((ulong)uVar65 >> 0x28);
    bVar38 = (byte)((ulong)uVar65 >> 0x30);
    bVar45 = (byte)((ulong)uVar65 >> 0x38);
    uVar35 = (undefined1)((ulong)uVar64 >> 0x18);
    uVar54 = (undefined1)((ulong)uVar64 >> 0x28);
    bVar57 = (byte)((ulong)uVar64 >> 0x30);
    bVar62 = (byte)((ulong)uVar64 >> 0x38);
    uVar68 = *puVar27;
    puVar27 = (undefined8 *)((long)puVar27 + lVar26);
    bVar39 = (byte)((ulong)uVar66 >> 0x30);
    bVar46 = (byte)((ulong)uVar66 >> 0x38);
    uVar21 = CONCAT17(0x80,CONCAT16((char)((ulong)uVar66 >> 0x18),
                                    CONCAT15(0x80,CONCAT14((char)((ulong)uVar66 >> 0x10),
                                                           CONCAT13(0x80,CONCAT12((char)((ulong)
                                                  uVar66 >> 8),CONCAT11(0x80,(char)uVar66))))))) ^
             0x8080808080808080;
    uVar15 = CONCAT17(uVar35,CONCAT16((char)((ulong)uVar65 >> 0x18),
                                      CONCAT15((char)((ulong)uVar64 >> 0x10),
                                               CONCAT14((char)((ulong)uVar65 >> 0x10),
                                                        CONCAT13((char)((ulong)uVar64 >> 8),
                                                                 CONCAT12((char)((ulong)uVar65 >> 8)
                                                                          ,CONCAT11((char)uVar64,
                                                                                    (char)uVar65))))
                                              ))) ^ 0x8080808080808080;
    uVar29 = (undefined2)(uVar15 >> 0x10);
    uVar32 = (undefined2)(uVar15 >> 0x20);
    uVar42 = (undefined2)(uVar15 >> 0x30);
    uVar49 = (undefined2)(uVar21 >> 0x10);
    uVar52 = (undefined2)(uVar21 >> 0x20);
    uVar60 = (undefined2)(uVar21 >> 0x30);
    uVar67 = *puVar27;
    uVar23 = CONCAT13((char)((ulong)uVar66 >> 0x28),
                      CONCAT12(0x80,CONCAT11((char)((ulong)uVar66 >> 0x20),0x80))) ^ 0x80808080;
    uVar30 = (undefined2)
             (CONCAT12((char)((ulong)uVar64 >> 0x20),CONCAT11((char)((ulong)uVar65 >> 0x20),uVar35))
             >> 8);
    uVar74 = (undefined1)(uVar23 >> 8);
    uVar75 = (undefined1)(uVar23 >> 0x10);
    uVar76 = (undefined1)(uVar23 >> 0x18);
    auVar5[8] = 1;
    auVar5._0_8_ = 0x101010101010101;
    auVar5[9] = 1;
    auVar5[10] = 1;
    auVar5[0xb] = 1;
    auVar5[0xc] = 1;
    auVar5[0xd] = 1;
    auVar5[0xe] = 1;
    auVar5[0xf] = 1;
    auVar16[8] = bVar38 ^ 0x80;
    auVar16._0_8_ =
         CONCAT17(0x80,CONCAT16(uVar76,CONCAT15(uVar54,CONCAT14(uVar34,CONCAT13(uVar75,CONCAT12(
                                                  uVar74,uVar30))))) ^ 0x8080) ^ 0x8000808000000000;
    auVar16[9] = bVar57 ^ 0x80;
    auVar16[10] = bVar39 ^ 0x80;
    auVar16[0xb] = 0;
    auVar16[0xc] = bVar45 ^ 0x80;
    auVar16[0xd] = bVar62 ^ 0x80;
    auVar16[0xe] = bVar46 ^ 0x80;
    auVar16[0xf] = 0;
    NEON_sdot(auVar16,auVar5,1);
    auVar6[8] = 1;
    auVar6._0_8_ = 0x101010101010101;
    auVar6[9] = 1;
    auVar6[10] = 1;
    auVar6[0xb] = 1;
    auVar6[0xc] = 1;
    auVar6[0xd] = 1;
    auVar6[0xe] = 1;
    auVar6[0xf] = 1;
    auVar22._2_2_ = (short)uVar21;
    auVar22._0_2_ = (short)uVar15;
    auVar22._4_2_ = uVar29;
    auVar22._6_2_ = uVar49;
    auVar22._8_2_ = uVar32;
    auVar22._10_2_ = uVar52;
    auVar22._12_2_ = uVar42;
    auVar22._14_2_ = uVar60;
    NEON_sdot(auVar22,auVar6,1);
    uVar66 = *(undefined8 *)((long)puVar27 + lVar26);
    uVar35 = (undefined1)((ulong)uVar68 >> 0x28);
    bVar40 = (byte)((ulong)uVar68 >> 0x30);
    bVar47 = (byte)((ulong)uVar68 >> 0x38);
    uVar50 = (undefined1)((ulong)uVar67 >> 0x18);
    uVar55 = (undefined1)((ulong)uVar67 >> 0x28);
    bVar58 = (byte)((ulong)uVar67 >> 0x30);
    bVar63 = (byte)((ulong)uVar67 >> 0x38);
    param_3[5] = CONCAT26(uVar60,CONCAT24(uVar42,CONCAT22(uVar52,uVar32)));
    param_3[4] = CONCAT26(uVar49,CONCAT24(uVar29,CONCAT22((short)uVar21,(short)uVar15)));
    param_3[7] = CONCAT17(0x80,CONCAT16(bVar46,CONCAT15(bVar62,CONCAT14(bVar45,CONCAT13(0x80,
                                                  CONCAT12(bVar39,CONCAT11(bVar57,bVar38))))))) ^
                 0x8080808080808080;
    param_3[6] = CONCAT17(0x80,CONCAT16(uVar76,CONCAT15(uVar54,CONCAT14(uVar34,CONCAT13(uVar75,
                                                  CONCAT12(uVar74,uVar30))))) ^ 0x8080) ^
                 0x8000808000000000;
    param_3[1] = CONCAT26(uVar59,CONCAT24(uVar41,CONCAT22(uVar51,uVar31)));
    *param_3 = CONCAT26(uVar48,CONCAT24(uVar28,CONCAT22((short)uVar14,(short)uVar9)));
    param_3[3] = CONCAT17(0x80,CONCAT16(bVar44,CONCAT15(bVar61,CONCAT14(bVar43,CONCAT13(0x80,
                                                  CONCAT12(bVar37,CONCAT11(bVar56,bVar36))))))) ^
                 0x8080808080808080;
    param_3[2] = CONCAT17(0x80,CONCAT16(uVar73,CONCAT15(uVar53,CONCAT14(uVar33,CONCAT13(uVar72,
                                                  CONCAT12(uVar71,uVar24))))) ^ 0x8080) ^
                 0x8000808000000000;
    bVar36 = (byte)((ulong)uVar66 >> 0x30);
    bVar37 = (byte)((ulong)uVar66 >> 0x38);
    uVar14 = CONCAT17(0x80,CONCAT16((char)((ulong)uVar66 >> 0x18),
                                    CONCAT15(0x80,CONCAT14((char)((ulong)uVar66 >> 0x10),
                                                           CONCAT13(0x80,CONCAT12((char)((ulong)
                                                  uVar66 >> 8),CONCAT11(0x80,(char)uVar66))))))) ^
             0x8080808080808080;
    uVar9 = CONCAT17(uVar50,CONCAT16((char)((ulong)uVar68 >> 0x18),
                                     CONCAT15((char)((ulong)uVar67 >> 0x10),
                                              CONCAT14((char)((ulong)uVar68 >> 0x10),
                                                       CONCAT13((char)((ulong)uVar67 >> 8),
                                                                CONCAT12((char)((ulong)uVar68 >> 8),
                                                                         CONCAT11((char)uVar67,
                                                                                  (char)uVar68))))))
                    ) ^ 0x8080808080808080;
    uVar30 = (undefined2)(uVar9 >> 0x10);
    uVar28 = (undefined2)(uVar9 >> 0x20);
    uVar29 = (undefined2)(uVar9 >> 0x30);
    uVar31 = (undefined2)(uVar14 >> 0x10);
    uVar32 = (undefined2)(uVar14 >> 0x20);
    uVar41 = (undefined2)(uVar14 >> 0x30);
    uVar23 = CONCAT13((char)((ulong)uVar66 >> 0x28),
                      CONCAT12(0x80,CONCAT11((char)((ulong)uVar66 >> 0x20),0x80))) ^ 0x80808080;
    uVar24 = (undefined2)
             (CONCAT12((char)((ulong)uVar67 >> 0x20),CONCAT11((char)((ulong)uVar68 >> 0x20),uVar50))
             >> 8);
    uVar33 = (undefined1)(uVar23 >> 8);
    uVar34 = (undefined1)(uVar23 >> 0x10);
    uVar50 = (undefined1)(uVar23 >> 0x18);
    param_3[9] = CONCAT26(uVar41,CONCAT24(uVar29,CONCAT22(uVar32,uVar28)));
    param_3[8] = CONCAT26(uVar31,CONCAT24(uVar30,CONCAT22((short)uVar14,(short)uVar9)));
    param_3[0xb] = CONCAT17(0x80,CONCAT16(bVar37,CONCAT15(bVar63,CONCAT14(bVar47,CONCAT13(0x80,
                                                  CONCAT12(bVar36,CONCAT11(bVar58,bVar40))))))) ^
                   0x8080808080808080;
    param_3[10] = CONCAT17(0x80,CONCAT16(uVar50,CONCAT15(uVar55,CONCAT14(uVar35,CONCAT13(uVar34,
                                                  CONCAT12(uVar33,uVar24))))) ^ 0x8080) ^
                  0x8000808000000000;
    auVar7[8] = 1;
    auVar7._0_8_ = 0x101010101010101;
    auVar7[9] = 1;
    auVar7[10] = 1;
    auVar7[0xb] = 1;
    auVar7[0xc] = 1;
    auVar7[0xd] = 1;
    auVar7[0xe] = 1;
    auVar7[0xf] = 1;
    auVar11[8] = bVar40 ^ 0x80;
    auVar11._0_8_ =
         CONCAT17(0x80,CONCAT16(uVar50,CONCAT15(uVar55,CONCAT14(uVar35,CONCAT13(uVar34,CONCAT12(
                                                  uVar33,uVar24))))) ^ 0x8080) ^ 0x8000808000000000;
    auVar11[9] = bVar58 ^ 0x80;
    auVar11[10] = bVar36 ^ 0x80;
    auVar11[0xb] = 0;
    auVar11[0xc] = bVar47 ^ 0x80;
    auVar11[0xd] = bVar63 ^ 0x80;
    auVar11[0xe] = bVar37 ^ 0x80;
    auVar11[0xf] = 0;
    auVar70 = NEON_sdot(auVar11,auVar7,1);
    puVar4 = param_2 + 1;
    uVar66 = *param_2;
    puVar27 = (undefined8 *)((long)param_2 + (long)iVar2 * 4);
    uVar68 = puVar27[1];
    uVar67 = *puVar27;
    auVar8[8] = 1;
    auVar8._0_8_ = 0x101010101010101;
    auVar8[9] = 1;
    auVar8[10] = 1;
    auVar8[0xb] = 1;
    auVar8[0xc] = 1;
    auVar8[0xd] = 1;
    auVar8[0xe] = 1;
    auVar8[0xf] = 1;
    auVar20._2_2_ = (short)uVar14;
    auVar20._0_2_ = (short)uVar9;
    auVar20._4_2_ = uVar30;
    auVar20._6_2_ = uVar31;
    auVar20._8_2_ = uVar28;
    auVar20._10_2_ = uVar32;
    auVar20._12_2_ = uVar29;
    auVar20._14_2_ = uVar41;
    auVar69 = NEON_sdot(auVar20,auVar8,1);
    param_3 = param_3 + 0xc;
    iVar12 = (int)((ulong)uVar66 >> 0x20) + auVar69._4_4_ * iVar1;
    iVar13 = (int)((ulong)*puVar4 >> 0x20) + auVar69._12_4_ * iVar1;
    iVar17 = (int)((ulong)uVar67 >> 0x20) + auVar70._4_4_ * iVar1;
    iVar18 = (int)((ulong)uVar68 >> 0x20) + auVar70._12_4_ * iVar1;
    param_2 = param_2 + iVar2;
    param_4[1] = CONCAT17((char)((uint)iVar13 >> 0x18),
                          CONCAT16((char)((uint)iVar13 >> 0x10),
                                   CONCAT15((char)((uint)iVar13 >> 8),
                                            CONCAT14((char)iVar13,
                                                     (int)*puVar4 + auVar69._8_4_ * iVar1))));
    *param_4 = CONCAT17((char)((uint)iVar12 >> 0x18),
                        CONCAT16((char)((uint)iVar12 >> 0x10),
                                 CONCAT15((char)((uint)iVar12 >> 8),
                                          CONCAT14((char)iVar12,(int)uVar66 + auVar69._0_4_ * iVar1)
                                         )));
    param_4[3] = CONCAT17((char)((uint)iVar18 >> 0x18),
                          CONCAT16((char)((uint)iVar18 >> 0x10),
                                   CONCAT15((char)((uint)iVar18 >> 8),
                                            CONCAT14((char)iVar18,
                                                     (int)uVar68 + auVar70._8_4_ * iVar1))));
    param_4[2] = CONCAT17((char)((uint)iVar17 >> 0x18),
                          CONCAT16((char)((uint)iVar17 >> 0x10),
                                   CONCAT15((char)((uint)iVar17 >> 8),
                                            CONCAT14((char)iVar17,
                                                     (int)uVar67 + auVar70._0_4_ * iVar1))));
    param_4 = param_4 + 4;
  }
  return;
}

