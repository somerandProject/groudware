// rea decompile_all
// name: FUN_002e3100
// address: 0x2e3100
// body: available
// range: 0x2e3100-0x2e31df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e3100(undefined8 *param_1,undefined8 *param_2,ulong *param_3,undefined8 *param_4,
                 long param_5)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined2 uVar8;
  undefined4 uVar9;
  undefined6 uVar10;
  undefined1 auVar11 [16];
  undefined2 uVar12;
  undefined1 auVar13 [16];
  int iVar14;
  int iVar15;
  undefined2 uVar16;
  undefined1 auVar17 [16];
  undefined2 uVar18;
  undefined1 auVar19 [16];
  int iVar20;
  int iVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  int iVar24;
  long lVar25;
  undefined8 *puVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  undefined1 uVar35;
  undefined2 uVar33;
  undefined1 uVar36;
  undefined2 uVar34;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar42;
  undefined1 uVar43;
  undefined2 uVar40;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined2 uVar41;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined2 uVar52;
  undefined1 uVar56;
  undefined1 uVar57;
  undefined2 uVar53;
  undefined1 uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  undefined1 uVar63;
  undefined1 uVar64;
  undefined1 uVar65;
  undefined1 uVar66;
  undefined1 uVar67;
  undefined1 uVar68;
  undefined1 uVar69;
  undefined1 uVar70;
  undefined8 uVar71;
  undefined8 uVar72;
  undefined8 uVar73;
  undefined8 uVar74;
  undefined8 uVar75;
  undefined8 uVar76;
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  
  iVar24 = *(int *)(param_5 + 0x40);
  if (0 < iVar24) {
    iVar1 = *(int *)(param_5 + 0x14);
    lVar25 = (long)*(int *)(param_5 + 8);
    iVar2 = *(int *)(param_5 + 0x18);
    do {
      puVar26 = (undefined8 *)((long)param_1 + lVar25);
      uVar71 = *param_1;
      param_1 = param_1 + 1;
      uVar72 = *puVar26;
      puVar26 = (undefined8 *)((long)puVar26 + lVar25);
      iVar24 = iVar24 + -1;
      uVar73 = *puVar26;
      puVar26 = (undefined8 *)((long)puVar26 + lVar25);
      uVar42 = (undefined1)((ulong)uVar71 >> 0x28);
      uVar47 = (undefined1)((ulong)uVar71 >> 0x30);
      uVar54 = (undefined1)((ulong)uVar71 >> 0x38);
      uVar28 = (undefined1)((ulong)uVar72 >> 0x18);
      uVar62 = (undefined1)((ulong)uVar72 >> 0x28);
      uVar65 = (undefined1)((ulong)uVar72 >> 0x30);
      uVar68 = (undefined1)((ulong)uVar72 >> 0x38);
      uVar74 = *puVar26;
      puVar26 = (undefined8 *)((long)puVar26 + lVar25);
      uVar27 = (undefined1)((ulong)uVar73 >> 8);
      uVar30 = (undefined1)((ulong)uVar73 >> 0x10);
      uVar35 = (undefined1)((ulong)uVar73 >> 0x18);
      uVar38 = (undefined1)((ulong)uVar73 >> 0x20);
      uVar43 = (undefined1)((ulong)uVar73 >> 0x28);
      uVar48 = (undefined1)((ulong)uVar73 >> 0x30);
      uVar55 = (undefined1)((ulong)uVar73 >> 0x38);
      uVar8 = CONCAT11((char)uVar72,(char)uVar71);
      uVar9 = CONCAT13((char)((ulong)uVar72 >> 8),CONCAT12((char)((ulong)uVar71 >> 8),uVar8));
      uVar10 = CONCAT15((char)((ulong)uVar72 >> 0x10),CONCAT14((char)((ulong)uVar71 >> 0x10),uVar9))
      ;
      uVar33 = (undefined2)((uint)uVar9 >> 0x10);
      uVar40 = (undefined2)((uint6)uVar10 >> 0x20);
      uVar52 = (undefined2)(CONCAT17(uVar28,CONCAT16((char)((ulong)uVar71 >> 0x18),uVar10)) >> 0x30)
      ;
      uVar75 = *puVar26;
      puVar26 = (undefined8 *)((long)puVar26 + lVar25);
      auVar77[8] = 1;
      auVar77._0_8_ = 0x101010101010101;
      auVar77[9] = 1;
      auVar77[10] = 1;
      auVar77[0xb] = 1;
      auVar77[0xc] = 1;
      auVar77[0xd] = 1;
      auVar77[0xe] = 1;
      auVar77[0xf] = 1;
      uVar12 = (undefined2)
               (CONCAT12((char)((ulong)uVar72 >> 0x20),
                         CONCAT11((char)((ulong)uVar71 >> 0x20),uVar28)) >> 8);
      auVar11[2] = uVar38;
      auVar11._0_2_ = uVar12;
      auVar11[3] = 0;
      auVar11[4] = uVar42;
      auVar11[5] = uVar62;
      auVar11[6] = uVar43;
      auVar11[7] = 0;
      auVar11[8] = uVar47;
      auVar11[9] = uVar65;
      auVar11[10] = uVar48;
      auVar11[0xb] = 0;
      auVar11[0xc] = uVar54;
      auVar11[0xd] = uVar68;
      auVar11[0xe] = uVar55;
      auVar11[0xf] = 0;
      NEON_sdot(auVar11,auVar77,1);
      auVar78[8] = 1;
      auVar78._0_8_ = 0x101010101010101;
      auVar78[9] = 1;
      auVar78[10] = 1;
      auVar78[0xb] = 1;
      auVar78[0xc] = 1;
      auVar78[0xd] = 1;
      auVar78[0xe] = 1;
      auVar78[0xf] = 1;
      auVar22[2] = (char)uVar73;
      auVar22._0_2_ = uVar8;
      auVar22[3] = 0;
      auVar22._4_2_ = uVar33;
      auVar22[6] = uVar27;
      auVar22[7] = 0;
      auVar22._8_2_ = uVar40;
      auVar22[10] = uVar30;
      auVar22[0xb] = 0;
      auVar22._12_2_ = uVar52;
      auVar22[0xe] = uVar35;
      auVar22[0xf] = 0;
      NEON_sdot(auVar22,auVar78,1);
      uVar71 = *puVar26;
      puVar26 = (undefined8 *)((long)puVar26 + lVar25);
      uVar44 = (undefined1)((ulong)uVar74 >> 0x28);
      uVar49 = (undefined1)((ulong)uVar74 >> 0x30);
      uVar56 = (undefined1)((ulong)uVar74 >> 0x38);
      uVar29 = (undefined1)((ulong)uVar75 >> 0x18);
      uVar63 = (undefined1)((ulong)uVar75 >> 0x28);
      uVar66 = (undefined1)((ulong)uVar75 >> 0x30);
      uVar69 = (undefined1)((ulong)uVar75 >> 0x38);
      uVar72 = *puVar26;
      puVar26 = (undefined8 *)((long)puVar26 + lVar25);
      uVar28 = (undefined1)((ulong)uVar71 >> 8);
      uVar31 = (undefined1)((ulong)uVar71 >> 0x10);
      uVar36 = (undefined1)((ulong)uVar71 >> 0x18);
      uVar39 = (undefined1)((ulong)uVar71 >> 0x20);
      uVar45 = (undefined1)((ulong)uVar71 >> 0x28);
      uVar50 = (undefined1)((ulong)uVar71 >> 0x30);
      uVar57 = (undefined1)((ulong)uVar71 >> 0x38);
      uVar16 = CONCAT11((char)uVar75,(char)uVar74);
      uVar9 = CONCAT13((char)((ulong)uVar75 >> 8),CONCAT12((char)((ulong)uVar74 >> 8),uVar16));
      uVar10 = CONCAT15((char)((ulong)uVar75 >> 0x10),CONCAT14((char)((ulong)uVar74 >> 0x10),uVar9))
      ;
      uVar34 = (undefined2)((uint)uVar9 >> 0x10);
      uVar41 = (undefined2)((uint6)uVar10 >> 0x20);
      uVar53 = (undefined2)(CONCAT17(uVar29,CONCAT16((char)((ulong)uVar74 >> 0x18),uVar10)) >> 0x30)
      ;
      uVar76 = *puVar26;
      auVar4[8] = 1;
      auVar4._0_8_ = 0x101010101010101;
      auVar4[9] = 1;
      auVar4[10] = 1;
      auVar4[0xb] = 1;
      auVar4[0xc] = 1;
      auVar4[0xd] = 1;
      auVar4[0xe] = 1;
      auVar4[0xf] = 1;
      uVar18 = (undefined2)
               (CONCAT12((char)((ulong)uVar75 >> 0x20),
                         CONCAT11((char)((ulong)uVar74 >> 0x20),uVar29)) >> 8);
      auVar17[2] = uVar39;
      auVar17._0_2_ = uVar18;
      auVar17[3] = 0;
      auVar17[4] = uVar44;
      auVar17[5] = uVar63;
      auVar17[6] = uVar45;
      auVar17[7] = 0;
      auVar17[8] = uVar49;
      auVar17[9] = uVar66;
      auVar17[10] = uVar50;
      auVar17[0xb] = 0;
      auVar17[0xc] = uVar56;
      auVar17[0xd] = uVar69;
      auVar17[0xe] = uVar57;
      auVar17[0xf] = 0;
      NEON_sdot(auVar17,auVar4,1);
      auVar5[8] = 1;
      auVar5._0_8_ = 0x101010101010101;
      auVar5[9] = 1;
      auVar5[10] = 1;
      auVar5[0xb] = 1;
      auVar5[0xc] = 1;
      auVar5[0xd] = 1;
      auVar5[0xe] = 1;
      auVar5[0xf] = 1;
      auVar23[2] = (char)uVar71;
      auVar23._0_2_ = uVar16;
      auVar23[3] = 0;
      auVar23._4_2_ = uVar34;
      auVar23[6] = uVar28;
      auVar23[7] = 0;
      auVar23._8_2_ = uVar41;
      auVar23[10] = uVar31;
      auVar23[0xb] = 0;
      auVar23._12_2_ = uVar53;
      auVar23[0xe] = uVar36;
      auVar23[0xf] = 0;
      NEON_sdot(auVar23,auVar5,1);
      uVar74 = *(undefined8 *)((long)puVar26 + lVar25);
      uVar29 = (undefined1)((ulong)uVar72 >> 8);
      uVar32 = (undefined1)((ulong)uVar72 >> 0x10);
      uVar37 = (undefined1)((ulong)uVar72 >> 0x18);
      uVar46 = (undefined1)((ulong)uVar72 >> 0x28);
      uVar51 = (undefined1)((ulong)uVar72 >> 0x30);
      uVar58 = (undefined1)((ulong)uVar72 >> 0x38);
      uVar59 = (undefined1)((ulong)uVar76 >> 8);
      uVar60 = (undefined1)((ulong)uVar76 >> 0x10);
      uVar61 = (undefined1)((ulong)uVar76 >> 0x18);
      uVar64 = (undefined1)((ulong)uVar76 >> 0x28);
      uVar67 = (undefined1)((ulong)uVar76 >> 0x30);
      uVar70 = (undefined1)((ulong)uVar76 >> 0x38);
      param_3[1] = (ulong)CONCAT16(uVar35,CONCAT24(uVar52,(uint)CONCAT12(uVar30,uVar40)));
      *param_3 = (ulong)CONCAT16(uVar27,CONCAT24(uVar33,(uint)CONCAT12((char)uVar73,uVar8)));
      param_3[3] = (ulong)CONCAT16(uVar55,CONCAT15(uVar68,CONCAT14(uVar54,(uint)CONCAT12(uVar48,
                                                  CONCAT11(uVar65,uVar47)))));
      param_3[2] = (ulong)CONCAT16(uVar43,CONCAT15(uVar62,CONCAT14(uVar42,(uint)CONCAT12(uVar38,
                                                  uVar12))));
      param_3[5] = (ulong)CONCAT16(uVar36,CONCAT24(uVar53,(uint)CONCAT12(uVar31,uVar41)));
      param_3[4] = (ulong)CONCAT16(uVar28,CONCAT24(uVar34,(uint)CONCAT12((char)uVar71,uVar16)));
      param_3[7] = (ulong)CONCAT16(uVar57,CONCAT15(uVar69,CONCAT14(uVar56,(uint)CONCAT12(uVar50,
                                                  CONCAT11(uVar66,uVar49)))));
      param_3[6] = (ulong)CONCAT16(uVar45,CONCAT15(uVar63,CONCAT14(uVar44,(uint)CONCAT12(uVar39,
                                                  uVar18))));
      uVar27 = (undefined1)((ulong)uVar74 >> 8);
      uVar28 = (undefined1)((ulong)uVar74 >> 0x10);
      uVar30 = (undefined1)((ulong)uVar74 >> 0x18);
      uVar31 = (undefined1)((ulong)uVar74 >> 0x20);
      uVar35 = (undefined1)((ulong)uVar74 >> 0x28);
      uVar36 = (undefined1)((ulong)uVar74 >> 0x30);
      uVar38 = (undefined1)((ulong)uVar74 >> 0x38);
      uVar12 = CONCAT11((char)uVar76,(char)uVar72);
      param_3[9] = (ulong)CONCAT16(uVar30,CONCAT15(uVar61,CONCAT14(uVar37,(uint)CONCAT12(uVar28,
                                                  CONCAT11(uVar60,uVar32)))));
      param_3[8] = (ulong)CONCAT16(uVar27,CONCAT15(uVar59,CONCAT14(uVar29,(uint)CONCAT12((char)
                                                  uVar74,uVar12))));
      param_3[0xb] = (ulong)CONCAT16(uVar38,CONCAT15(uVar70,CONCAT14(uVar58,(uint)CONCAT12(uVar36,
                                                  CONCAT11(uVar67,uVar51)))));
      uVar8 = (undefined2)
              (CONCAT12((char)((ulong)uVar76 >> 0x20),CONCAT11((char)((ulong)uVar72 >> 0x20),uVar61)
                       ) >> 8);
      param_3[10] = (ulong)CONCAT16(uVar35,CONCAT15(uVar64,CONCAT14(uVar46,(uint)CONCAT12(uVar31,
                                                  uVar8))));
      auVar6[8] = 1;
      auVar6._0_8_ = 0x101010101010101;
      auVar6[9] = 1;
      auVar6[10] = 1;
      auVar6[0xb] = 1;
      auVar6[0xc] = 1;
      auVar6[0xd] = 1;
      auVar6[0xe] = 1;
      auVar6[0xf] = 1;
      auVar19[2] = (char)uVar74;
      auVar19._0_2_ = uVar12;
      auVar19[3] = 0;
      auVar19[4] = uVar29;
      auVar19[5] = uVar59;
      auVar19[6] = uVar27;
      auVar19[7] = 0;
      auVar19[8] = uVar32;
      auVar19[9] = uVar60;
      auVar19[10] = uVar28;
      auVar19[0xb] = 0;
      auVar19[0xc] = uVar37;
      auVar19[0xd] = uVar61;
      auVar19[0xe] = uVar30;
      auVar19[0xf] = 0;
      auVar77 = NEON_sdot(auVar19,auVar6,1);
      auVar7[8] = 1;
      auVar7._0_8_ = 0x101010101010101;
      auVar7[9] = 1;
      auVar7[10] = 1;
      auVar7[0xb] = 1;
      auVar7[0xc] = 1;
      auVar7[0xd] = 1;
      auVar7[0xe] = 1;
      auVar7[0xf] = 1;
      auVar13[2] = uVar31;
      auVar13._0_2_ = uVar8;
      auVar13[3] = 0;
      auVar13[4] = uVar46;
      auVar13[5] = uVar64;
      auVar13[6] = uVar35;
      auVar13[7] = 0;
      auVar13[8] = uVar51;
      auVar13[9] = uVar67;
      auVar13[10] = uVar36;
      auVar13[0xb] = 0;
      auVar13[0xc] = uVar58;
      auVar13[0xd] = uVar70;
      auVar13[0xe] = uVar38;
      auVar13[0xf] = 0;
      auVar78 = NEON_sdot(auVar13,auVar7,1);
      puVar3 = param_2 + 1;
      uVar71 = *param_2;
      puVar26 = (undefined8 *)((long)param_2 + (long)iVar1 * 4);
      uVar73 = puVar26[1];
      uVar72 = *puVar26;
      param_3 = param_3 + 0xc;
      param_2 = param_2 + iVar1;
      iVar14 = (int)((ulong)uVar71 >> 0x20) + auVar77._4_4_ * iVar2;
      iVar15 = (int)((ulong)*puVar3 >> 0x20) + auVar77._12_4_ * iVar2;
      iVar20 = (int)((ulong)uVar72 >> 0x20) + auVar78._4_4_ * iVar2;
      iVar21 = (int)((ulong)uVar73 >> 0x20) + auVar78._12_4_ * iVar2;
      param_4[1] = CONCAT17((char)((uint)iVar15 >> 0x18),
                            CONCAT16((char)((uint)iVar15 >> 0x10),
                                     CONCAT15((char)((uint)iVar15 >> 8),
                                              CONCAT14((char)iVar15,
                                                       (int)*puVar3 + auVar77._8_4_ * iVar2))));
      *param_4 = CONCAT17((char)((uint)iVar14 >> 0x18),
                          CONCAT16((char)((uint)iVar14 >> 0x10),
                                   CONCAT15((char)((uint)iVar14 >> 8),
                                            CONCAT14((char)iVar14,
                                                     (int)uVar71 + auVar77._0_4_ * iVar2))));
      param_4[3] = CONCAT17((char)((uint)iVar21 >> 0x18),
                            CONCAT16((char)((uint)iVar21 >> 0x10),
                                     CONCAT15((char)((uint)iVar21 >> 8),
                                              CONCAT14((char)iVar21,
                                                       (int)uVar73 + auVar78._8_4_ * iVar2))));
      param_4[2] = CONCAT17((char)((uint)iVar20 >> 0x18),
                            CONCAT16((char)((uint)iVar20 >> 0x10),
                                     CONCAT15((char)((uint)iVar20 >> 8),
                                              CONCAT14((char)iVar20,
                                                       (int)uVar72 + auVar78._0_4_ * iVar2))));
      param_4 = param_4 + 4;
    } while (iVar24 != 0);
  }
  return;
}

