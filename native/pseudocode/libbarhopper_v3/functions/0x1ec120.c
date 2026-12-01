// rea decompile_all
// name: FUN_001ec120
// address: 0x1ec120
// body: available
// range: 0x1ec120-0x1ec1b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ec120(undefined1 *param_1,undefined1 (*param_2) [16],long param_3,int param_4,
                 int param_5)

{
  bool bVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined7 uVar4;
  byte bVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 (*pauVar22) [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  
  bVar6 = (byte)param_5;
  bVar5 = -bVar6;
  pauVar22 = (undefined1 (*) [16])(*param_2 + param_3);
  if (param_5 == 0) {
    do {
      uVar7 = (*param_2)[1];
      uVar8 = (*param_2)[2];
      uVar9 = (*param_2)[3];
      uVar10 = (*param_2)[4];
      uVar11 = (*param_2)[5];
      uVar12 = (*param_2)[6];
      uVar13 = (*param_2)[7];
      uVar14 = (*param_2)[8];
      uVar15 = (*param_2)[9];
      uVar16 = (*param_2)[10];
      uVar17 = (*param_2)[0xb];
      uVar18 = (*param_2)[0xc];
      uVar19 = (*param_2)[0xd];
      uVar20 = (*param_2)[0xe];
      uVar21 = (*param_2)[0xf];
      iVar2 = param_4 + -0x10;
      Hint_Prefetch(param_2 + 0x1d,0,0,0);
      *param_1 = (*param_2)[0];
      param_1[1] = uVar7;
      param_1[2] = uVar8;
      param_1[3] = uVar9;
      param_1[4] = uVar10;
      param_1[5] = uVar11;
      param_1[6] = uVar12;
      param_1[7] = uVar13;
      param_1[8] = uVar14;
      param_1[9] = uVar15;
      param_1[10] = uVar16;
      param_1[0xb] = uVar17;
      param_1[0xc] = uVar18;
      param_1[0xd] = uVar19;
      param_1[0xe] = uVar20;
      param_1[0xf] = uVar21;
      param_1 = param_1 + 0x10;
      bVar1 = 0xf < param_4;
      param_2 = param_2 + 1;
      param_4 = iVar2;
    } while (iVar2 != 0 && bVar1);
  }
  else if (param_5 == 0x80) {
    do {
      iVar2 = param_4 + -0x10;
      Hint_Prefetch(param_2 + 0x1d,0,0,0);
      auVar24 = NEON_urhadd(*param_2,*pauVar22,1);
      Hint_Prefetch(pauVar22 + 0x1d,0,0,0);
      *param_1 = auVar24[0];
      param_1[1] = auVar24[1];
      param_1[2] = auVar24[2];
      param_1[3] = auVar24[3];
      param_1[4] = auVar24[4];
      param_1[5] = auVar24[5];
      param_1[6] = auVar24[6];
      param_1[7] = auVar24[7];
      param_1[8] = auVar24[8];
      param_1[9] = auVar24[9];
      param_1[10] = auVar24[10];
      param_1[0xb] = auVar24[0xb];
      param_1[0xc] = auVar24[0xc];
      param_1[0xd] = auVar24[0xd];
      param_1[0xe] = auVar24[0xe];
      param_1[0xf] = auVar24[0xf];
      param_1 = param_1 + 0x10;
      bVar1 = 0xf < param_4;
      param_2 = param_2 + 1;
      pauVar22 = pauVar22 + 1;
      param_4 = iVar2;
    } while (iVar2 != 0 && bVar1);
  }
  else {
    do {
      auVar3 = *param_2;
      uVar4 = *(undefined7 *)(*pauVar22 + 8);
      iVar2 = param_4 + -0x10;
      auVar24 = NEON_umull(auVar3._0_8_,
                           CONCAT17(bVar5,CONCAT16(bVar5,CONCAT15(bVar5,CONCAT14(bVar5,CONCAT13(
                                                  bVar5,CONCAT12(bVar5,CONCAT11(bVar5,bVar5))))))),1
                          );
      Hint_Prefetch(param_2 + 0x1d,0,0,0);
      auVar23._8_8_ = auVar3._8_8_;
      Hint_Prefetch(pauVar22 + 0x1d,0,0,0);
      auVar25._0_2_ = auVar24._0_2_ + (ushort)(byte)(*pauVar22)[0] * (ushort)bVar6;
      auVar25._2_2_ = auVar24._2_2_ + (ushort)(byte)(*pauVar22)[1] * (ushort)bVar6;
      auVar25._4_2_ = auVar24._4_2_ + (ushort)(byte)(*pauVar22)[2] * (ushort)bVar6;
      auVar25._6_2_ = auVar24._6_2_ + (ushort)(byte)(*pauVar22)[3] * (ushort)bVar6;
      auVar25._8_2_ = auVar24._8_2_ + (ushort)(byte)(*pauVar22)[4] * (ushort)bVar6;
      auVar25._10_2_ = auVar24._10_2_ + (ushort)(byte)(*pauVar22)[5] * (ushort)bVar6;
      auVar25._12_2_ = auVar24._12_2_ + (ushort)(byte)(*pauVar22)[6] * (ushort)bVar6;
      auVar25._14_2_ = auVar24._14_2_ + (ushort)(byte)(*pauVar22)[7] * (ushort)bVar6;
      auVar23._0_8_ = NEON_rshrn(auVar3._0_8_,auVar25,8,2);
      auVar24._2_2_ =
           (ushort)auVar3[9] * (ushort)bVar5 + (ushort)(byte)((uint7)uVar4 >> 8) * (ushort)bVar6;
      auVar24._0_2_ = (ushort)auVar3[8] * (ushort)bVar5 + (ushort)(byte)uVar4 * (ushort)bVar6;
      auVar24._4_2_ =
           (ushort)auVar3[10] * (ushort)bVar5 + (ushort)(byte)((uint7)uVar4 >> 0x10) * (ushort)bVar6
      ;
      auVar24._6_2_ =
           (ushort)auVar3[0xb] * (ushort)bVar5 +
           (ushort)(byte)((uint7)uVar4 >> 0x18) * (ushort)bVar6;
      auVar24._8_2_ =
           (ushort)auVar3[0xc] * (ushort)bVar5 +
           (ushort)(byte)((uint7)uVar4 >> 0x20) * (ushort)bVar6;
      auVar24._10_2_ =
           (ushort)auVar3[0xd] * (ushort)bVar5 +
           (ushort)(byte)((uint7)uVar4 >> 0x28) * (ushort)bVar6;
      auVar24._12_2_ =
           (ushort)auVar3[0xe] * (ushort)bVar5 +
           (ushort)(byte)((uint7)uVar4 >> 0x30) * (ushort)bVar6;
      auVar24._14_2_ =
           (ushort)auVar3[0xf] * (ushort)bVar5 + (ushort)(byte)(*pauVar22)[0xf] * (ushort)bVar6;
      auVar24 = NEON_rshrn2(auVar23,auVar24,8,2);
      *param_1 = auVar24[0];
      param_1[1] = auVar24[1];
      param_1[2] = auVar24[2];
      param_1[3] = auVar24[3];
      param_1[4] = auVar24[4];
      param_1[5] = auVar24[5];
      param_1[6] = auVar24[6];
      param_1[7] = auVar24[7];
      param_1[8] = auVar24[8];
      param_1[9] = auVar24[9];
      param_1[10] = auVar24[10];
      param_1[0xb] = auVar24[0xb];
      param_1[0xc] = auVar24[0xc];
      param_1[0xd] = auVar24[0xd];
      param_1[0xe] = auVar24[0xe];
      param_1[0xf] = auVar24[0xf];
      param_1 = param_1 + 0x10;
      bVar1 = 0xf < param_4;
      param_2 = param_2 + 1;
      pauVar22 = pauVar22 + 1;
      param_4 = iVar2;
    } while (iVar2 != 0 && bVar1);
  }
  return;
}

