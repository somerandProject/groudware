// rea decompile_all
// name: thunk_FUN_003ca5c0
// address: 0x3c3e44
// body: available
// range: 0x3c3e44-0x3c3e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_003ca5c0(short *param_1,short *param_2,uint param_3,uint param_4,uint param_5,
                       undefined2 *param_6)

{
  long lVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  undefined2 *puVar13;
  short *psVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  byte bVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  
  if (0 < (int)param_3) {
    iVar5 = -param_5;
    uVar15 = (undefined1)iVar5;
    uVar16 = (undefined1)((uint)iVar5 >> 8);
    uVar17 = (undefined1)((uint)iVar5 >> 0x10);
    bVar18 = (byte)((uint)iVar5 >> 0x18);
    uVar4 = ~(uint)(-1L << ((ulong)param_5 & 0x3f));
    uVar10 = 0;
    uVar11 = -(ulong)(param_4 >> 0x1f) & 0xfffffffe00000000 | (ulong)param_4 << 1;
    do {
      if ((int)param_4 < 8) {
        lVar12 = 0;
      }
      else {
        lVar12 = 0;
        psVar9 = param_1;
        puVar13 = param_6;
        psVar14 = param_2;
        do {
          lVar12 = lVar12 + 8;
          iVar6 = (int)psVar14[1] * (int)psVar9[1];
          bVar25 = (byte)((uint)iVar6 >> 0x18);
          iVar7 = (int)psVar14[2] * (int)psVar9[2];
          bVar26 = (byte)((uint)iVar7 >> 0x18);
          iVar8 = (int)psVar14[3] * (int)psVar9[3];
          bVar27 = (byte)((uint)iVar8 >> 0x18);
          auVar19._0_4_ = (int)psVar14[4] * (int)psVar9[4];
          auVar19._4_4_ = (int)psVar14[5] * (int)psVar9[5];
          auVar19._8_4_ = (int)psVar14[6] * (int)psVar9[6];
          auVar19._12_4_ = (int)psVar14[7] * (int)psVar9[7];
          auVar22._0_4_ =
               (int)(char)((byte)((uint)((int)*psVar14 * (int)*psVar9) >> 0x18) & bVar18) >> 7;
          auVar22._4_4_ = (int)(char)(bVar25 & bVar18) >> 7;
          auVar22._8_4_ = (int)(char)(bVar26 & bVar18) >> 7;
          auVar22._12_4_ = (int)(char)(bVar27 & bVar18) >> 7;
          auVar20[4] = (char)iVar6;
          auVar20._0_4_ = (int)*psVar14 * (int)*psVar9;
          auVar20[5] = (char)((uint)iVar6 >> 8);
          auVar20[6] = (char)((uint)iVar6 >> 0x10);
          auVar20[7] = bVar25;
          auVar20[8] = (char)iVar7;
          auVar20[9] = (char)((uint)iVar7 >> 8);
          auVar20[10] = (char)((uint)iVar7 >> 0x10);
          auVar20[0xb] = bVar26;
          auVar20[0xc] = (char)iVar8;
          auVar20[0xd] = (char)((uint)iVar8 >> 8);
          auVar20[0xe] = (char)((uint)iVar8 >> 0x10);
          auVar20[0xf] = bVar27;
          auVar23 = NEON_sqadd(auVar20,auVar22,4);
          bVar25 = (byte)((uint)auVar19._0_4_ >> 0x18) & bVar18;
          bVar26 = (byte)((uint)auVar19._4_4_ >> 0x18) & bVar18;
          bVar27 = (byte)((uint)auVar19._8_4_ >> 0x18) & bVar18;
          bVar28 = (byte)((uint)auVar19._12_4_ >> 0x18) & bVar18;
          iVar6 = (int)(char)bVar26 >> 7;
          iVar7 = (int)(char)bVar27 >> 7;
          iVar8 = (int)(char)bVar28 >> 7;
          auVar24[3] = (char)bVar25 >> 7;
          auVar24._0_3_ = (int3)((int)(char)bVar25 >> 7);
          auVar24[4] = (char)iVar6;
          auVar24[5] = (char)((uint)iVar6 >> 8);
          auVar24[6] = (char)((uint)iVar6 >> 0x10);
          auVar24[7] = (char)bVar26 >> 7;
          auVar24[8] = (char)iVar7;
          auVar24[9] = (char)((uint)iVar7 >> 8);
          auVar24[10] = (char)((uint)iVar7 >> 0x10);
          auVar24[0xb] = (char)bVar27 >> 7;
          auVar24[0xc] = (char)iVar8;
          auVar24[0xd] = (char)((uint)iVar8 >> 8);
          auVar24[0xe] = (char)((uint)iVar8 >> 0x10);
          auVar24[0xf] = (char)bVar28 >> 7;
          auVar20 = NEON_sqadd(auVar19,auVar24,4);
          auVar21[4] = uVar15;
          auVar21._0_4_ = iVar5;
          auVar21[5] = uVar16;
          auVar21[6] = uVar17;
          auVar21[7] = bVar18;
          auVar21[8] = uVar15;
          auVar21[9] = uVar16;
          auVar21[10] = uVar17;
          auVar21[0xb] = bVar18;
          auVar21[0xc] = uVar15;
          auVar21[0xd] = uVar16;
          auVar21[0xe] = uVar17;
          auVar21[0xf] = bVar18;
          auVar24 = NEON_srshl(auVar23,auVar21,4);
          auVar23[4] = uVar15;
          auVar23._0_4_ = iVar5;
          auVar23[5] = uVar16;
          auVar23[6] = uVar17;
          auVar23[7] = bVar18;
          auVar23[8] = uVar15;
          auVar23[9] = uVar16;
          auVar23[10] = uVar17;
          auVar23[0xb] = bVar18;
          auVar23[0xc] = uVar15;
          auVar23[0xd] = uVar16;
          auVar23[0xe] = uVar17;
          auVar23[0xf] = bVar18;
          auVar21 = NEON_srshl(auVar20,auVar23,4);
          puVar13[4] = auVar21._0_2_;
          puVar13[5] = auVar21._4_2_;
          puVar13[6] = auVar21._8_2_;
          puVar13[7] = auVar21._12_2_;
          *puVar13 = auVar24._0_2_;
          puVar13[1] = auVar24._4_2_;
          puVar13[2] = auVar24._8_2_;
          puVar13[3] = auVar24._12_2_;
          psVar9 = psVar9 + 8;
          puVar13 = puVar13 + 8;
          psVar14 = psVar14 + 8;
        } while (lVar12 <= (int)(param_4 - 8));
      }
      if ((int)lVar12 < (int)param_4) {
        lVar12 = (long)(int)lVar12;
        do {
          lVar1 = lVar12 + 1;
          uVar3 = (int)param_2[lVar12] * (int)param_1[lVar12];
          sVar2 = (short)((int)uVar3 >> (param_5 & 0x1f));
          if (((int)uVar4 >> 1) - ((int)uVar3 >> 0x1f) < (int)(uVar3 & uVar4)) {
            sVar2 = sVar2 + 1;
          }
          param_6[lVar12] = sVar2;
          lVar12 = lVar1;
        } while ((int)param_4 != lVar1);
      }
      uVar10 = uVar10 + 1;
      param_1 = (short *)((long)param_1 + uVar11);
      param_2 = (short *)((long)param_2 + uVar11);
      param_6 = (undefined2 *)((long)param_6 + uVar11);
    } while (uVar10 != param_3);
  }
  return;
}

