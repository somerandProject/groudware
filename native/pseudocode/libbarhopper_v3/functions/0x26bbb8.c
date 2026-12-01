// rea decompile_all
// name: FUN_0026bbb8
// address: 0x26bbb8
// body: available
// range: 0x26bbb8-0x26bf43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026bbb8(uint param_1,long param_2,long param_3,long param_4,long param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined4 uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined8 uVar18;
  undefined1 auVar19 [16];
  int iVar20;
  int iVar21;
  uint uVar22;
  ulong uVar23;
  uint uVar24;
  ulong uVar25;
  short *psVar26;
  short *psVar27;
  undefined8 *puVar28;
  long lVar29;
  undefined2 *puVar30;
  long lVar31;
  ulong uVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  long lVar40;
  long lVar41;
  long lVar42;
  long lVar43;
  long lVar44;
  long lVar45;
  long lVar46;
  undefined4 uVar47;
  undefined4 uVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  int iVar70;
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 uVar74;
  undefined1 uVar75;
  undefined1 uVar76;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  
  if ((int)param_1 < 0x10) {
    uVar25 = 0;
  }
  else {
    uVar47 = (undefined4)*(undefined8 *)(param_2 + 0x2c);
    uVar48 = (undefined4)*(undefined8 *)(param_2 + 0x30);
    iVar2 = *(int *)(param_2 + 0x20) + *(int *)(param_2 + 0x18);
    iVar1 = *(int *)(param_2 + 0x28) + *(int *)(param_2 + 0x18);
    uVar25 = 0;
    psVar26 = (short *)(param_3 + 0x10);
    psVar27 = (short *)(param_4 + 0x10);
    puVar28 = (undefined8 *)(param_5 + 0x10);
    iVar49 = (int)*(undefined8 *)(param_2 + 4);
    iVar50 = (int)*(undefined8 *)(param_2 + 8);
    iVar51 = (int)*(undefined8 *)(param_2 + 0xc);
    do {
      auVar82._0_4_ = iVar49 + psVar26[-8];
      auVar82._4_4_ = iVar49 + psVar26[-7];
      auVar82._8_4_ = iVar49 + psVar26[-6];
      auVar82._12_4_ = iVar49 + psVar26[-5];
      auVar52._0_4_ = iVar49 + psVar26[-4];
      auVar52._4_4_ = iVar49 + psVar26[-3];
      auVar52._8_4_ = iVar49 + psVar26[-2];
      auVar52._12_4_ = iVar49 + psVar26[-1];
      auVar88._0_4_ = iVar49 + *psVar26;
      auVar88._4_4_ = iVar49 + psVar26[1];
      auVar88._8_4_ = iVar49 + psVar26[2];
      auVar88._12_4_ = iVar49 + psVar26[3];
      auVar61._0_4_ = iVar49 + psVar26[4];
      auVar61._4_4_ = iVar49 + psVar26[5];
      auVar61._8_4_ = iVar49 + psVar26[6];
      auVar61._12_4_ = iVar49 + psVar26[7];
      auVar53._4_4_ = iVar2;
      auVar53._0_4_ = iVar2;
      auVar53._8_4_ = iVar2;
      auVar53._12_4_ = iVar2;
      auVar83 = NEON_sshl(auVar82,auVar53,4);
      auVar57._4_4_ = iVar2;
      auVar57._0_4_ = iVar2;
      auVar57._8_4_ = iVar2;
      auVar57._12_4_ = iVar2;
      auVar53 = NEON_sshl(auVar52,auVar57,4);
      auVar62._4_4_ = iVar2;
      auVar62._0_4_ = iVar2;
      auVar62._8_4_ = iVar2;
      auVar62._12_4_ = iVar2;
      auVar89 = NEON_sshl(auVar88,auVar62,4);
      auVar66._4_4_ = iVar2;
      auVar66._0_4_ = iVar2;
      auVar66._8_4_ = iVar2;
      auVar66._12_4_ = iVar2;
      auVar62 = NEON_sshl(auVar61,auVar66,4);
      auVar85._0_4_ = iVar50 + psVar27[-8];
      auVar85._4_4_ = iVar50 + psVar27[-7];
      auVar85._8_4_ = iVar50 + psVar27[-6];
      auVar85._12_4_ = iVar50 + psVar27[-5];
      auVar56._0_4_ = iVar50 + psVar27[-4];
      auVar56._4_4_ = iVar50 + psVar27[-3];
      auVar56._8_4_ = iVar50 + psVar27[-2];
      auVar56._12_4_ = iVar50 + psVar27[-1];
      iVar70 = (int)*(undefined8 *)(param_2 + 0x1c);
      lVar29 = (long)iVar70;
      lVar31 = (long)iVar70;
      lVar35 = (long)iVar70;
      lVar3 = (long)iVar70;
      auVar71._0_4_ = iVar50 + *psVar27;
      auVar71._4_4_ = iVar50 + psVar27[1];
      auVar71._8_4_ = iVar50 + psVar27[2];
      auVar71._12_4_ = iVar50 + psVar27[3];
      auVar65._0_4_ = iVar50 + psVar27[4];
      auVar65._4_4_ = iVar50 + psVar27[5];
      auVar65._8_4_ = iVar50 + psVar27[6];
      auVar65._12_4_ = iVar50 + psVar27[7];
      auVar72._4_4_ = iVar1;
      auVar72._0_4_ = iVar1;
      auVar72._8_4_ = iVar1;
      auVar72._12_4_ = iVar1;
      auVar86 = NEON_sshl(auVar85,auVar72,4);
      auVar5._4_4_ = iVar1;
      auVar5._0_4_ = iVar1;
      auVar5._8_4_ = iVar1;
      auVar5._12_4_ = iVar1;
      auVar57 = NEON_sshl(auVar56,auVar5,4);
      auVar6._4_4_ = iVar1;
      auVar6._0_4_ = iVar1;
      auVar6._8_4_ = iVar1;
      auVar6._12_4_ = iVar1;
      auVar72 = NEON_sshl(auVar71,auVar6,4);
      auVar7._4_4_ = iVar1;
      auVar7._0_4_ = iVar1;
      auVar7._8_4_ = iVar1;
      auVar7._12_4_ = iVar1;
      auVar66 = NEON_sshl(auVar65,auVar7,4);
      iVar70 = (int)*(undefined8 *)(param_2 + 0x24);
      lVar34 = (long)iVar70;
      lVar39 = (long)iVar70;
      lVar38 = (long)iVar70;
      lVar4 = (long)iVar70;
      uVar18 = *(undefined8 *)(param_2 + 0x14);
      uVar74 = (undefined1)uVar18;
      uVar75 = (undefined1)((ulong)uVar18 >> 8);
      uVar76 = (undefined1)((ulong)uVar18 >> 0x10);
      bVar77 = (byte)((ulong)uVar18 >> 0x18);
      iVar70 = (int)*(undefined8 *)(param_2 + 0x10);
      lVar37 = (long)iVar70;
      lVar33 = ((int)((ulong)(auVar86._0_4_ * lVar34 * 2) >> 0x20) +
               (int)((ulong)(auVar83._0_4_ * lVar29 * 2) >> 0x20)) * lVar37 * 2;
      lVar36 = ((int)((ulong)(auVar86._4_4_ * lVar34 * 2) >> 0x20) +
               (int)((ulong)(auVar83._4_4_ * lVar29 * 2) >> 0x20)) * lVar37 * 2;
      lVar40 = ((int)((ulong)(auVar86._8_4_ * lVar34 * 2) >> 0x20) +
               (int)((ulong)(auVar83._8_4_ * lVar29 * 2) >> 0x20)) * lVar37 * 2;
      lVar44 = ((int)((ulong)(auVar86._12_4_ * lVar34 * 2) >> 0x20) +
               (int)((ulong)(auVar83._12_4_ * lVar29 * 2) >> 0x20)) * lVar37 * 2;
      auVar67._4_4_ = (int)((ulong)lVar36 >> 0x20);
      auVar67._0_4_ = (int)((ulong)lVar33 >> 0x20);
      auVar67._8_4_ = (int)((ulong)lVar40 >> 0x20);
      auVar67._12_4_ = (int)((ulong)lVar44 >> 0x20);
      lVar29 = (long)iVar70;
      lVar34 = ((int)((ulong)(auVar72._0_4_ * lVar38 * 2) >> 0x20) +
               (int)((ulong)(auVar89._0_4_ * lVar35 * 2) >> 0x20)) * lVar29 * 2;
      lVar37 = ((int)((ulong)(auVar72._4_4_ * lVar38 * 2) >> 0x20) +
               (int)((ulong)(auVar89._4_4_ * lVar35 * 2) >> 0x20)) * lVar29 * 2;
      lVar41 = ((int)((ulong)(auVar72._8_4_ * lVar38 * 2) >> 0x20) +
               (int)((ulong)(auVar89._8_4_ * lVar35 * 2) >> 0x20)) * lVar29 * 2;
      lVar45 = ((int)((ulong)(auVar72._12_4_ * lVar38 * 2) >> 0x20) +
               (int)((ulong)(auVar89._12_4_ * lVar35 * 2) >> 0x20)) * lVar29 * 2;
      auVar58._4_4_ = (int)((ulong)lVar37 >> 0x20);
      auVar58._0_4_ = (int)((ulong)lVar34 >> 0x20);
      auVar58._8_4_ = (int)((ulong)lVar41 >> 0x20);
      auVar58._12_4_ = (int)((ulong)lVar45 >> 0x20);
      lVar29 = (long)iVar70;
      lVar35 = ((int)((ulong)(auVar57._0_4_ * lVar39 * 2) >> 0x20) +
               (int)((ulong)(auVar53._0_4_ * lVar31 * 2) >> 0x20)) * lVar29 * 2;
      lVar38 = ((int)((ulong)(auVar57._4_4_ * lVar39 * 2) >> 0x20) +
               (int)((ulong)(auVar53._4_4_ * lVar31 * 2) >> 0x20)) * lVar29 * 2;
      lVar42 = ((int)((ulong)(auVar57._8_4_ * lVar39 * 2) >> 0x20) +
               (int)((ulong)(auVar53._8_4_ * lVar31 * 2) >> 0x20)) * lVar29 * 2;
      lVar46 = ((int)((ulong)(auVar57._12_4_ * lVar39 * 2) >> 0x20) +
               (int)((ulong)(auVar53._12_4_ * lVar31 * 2) >> 0x20)) * lVar29 * 2;
      auVar54._4_4_ = (int)((ulong)lVar38 >> 0x20);
      auVar54._0_4_ = (int)((ulong)lVar35 >> 0x20);
      auVar54._8_4_ = (int)((ulong)lVar42 >> 0x20);
      auVar54._12_4_ = (int)((ulong)lVar46 >> 0x20);
      lVar29 = (long)iVar70;
      lVar31 = ((int)((ulong)(auVar66._0_4_ * lVar4 * 2) >> 0x20) +
               (int)((ulong)(auVar62._0_4_ * lVar3 * 2) >> 0x20)) * lVar29 * 2;
      lVar39 = ((int)((ulong)(auVar66._4_4_ * lVar4 * 2) >> 0x20) +
               (int)((ulong)(auVar62._4_4_ * lVar3 * 2) >> 0x20)) * lVar29 * 2;
      lVar43 = ((int)((ulong)(auVar66._8_4_ * lVar4 * 2) >> 0x20) +
               (int)((ulong)(auVar62._8_4_ * lVar3 * 2) >> 0x20)) * lVar29 * 2;
      lVar29 = ((int)((ulong)(auVar66._12_4_ * lVar4 * 2) >> 0x20) +
               (int)((ulong)(auVar62._12_4_ * lVar3 * 2) >> 0x20)) * lVar29 * 2;
      auVar63._4_4_ = (int)((ulong)lVar39 >> 0x20);
      auVar63._0_4_ = (int)((ulong)lVar31 >> 0x20);
      auVar63._8_4_ = (int)((ulong)lVar43 >> 0x20);
      auVar63._12_4_ = (int)((ulong)lVar29 >> 0x20);
      bVar78 = bVar77 & (byte)((ulong)lVar35 >> 0x38);
      bVar79 = bVar77 & (byte)((ulong)lVar38 >> 0x38);
      bVar80 = bVar77 & (byte)((ulong)lVar42 >> 0x38);
      bVar81 = bVar77 & (byte)((ulong)lVar46 >> 0x38);
      auVar73._0_4_ = (int)(char)(bVar77 & (byte)((ulong)lVar33 >> 0x38)) >> 7;
      auVar73._4_4_ = (int)(char)(bVar77 & (byte)((ulong)lVar36 >> 0x38)) >> 7;
      auVar73._8_4_ = (int)(char)(bVar77 & (byte)((ulong)lVar40 >> 0x38)) >> 7;
      auVar73._12_4_ = (int)(char)(bVar77 & (byte)((ulong)lVar44 >> 0x38)) >> 7;
      auVar84._0_4_ = (int)(char)(bVar77 & (byte)((ulong)lVar34 >> 0x38)) >> 7;
      auVar84._4_4_ = (int)(char)(bVar77 & (byte)((ulong)lVar37 >> 0x38)) >> 7;
      auVar84._8_4_ = (int)(char)(bVar77 & (byte)((ulong)lVar41 >> 0x38)) >> 7;
      auVar84._12_4_ = (int)(char)(bVar77 & (byte)((ulong)lVar45 >> 0x38)) >> 7;
      iVar70 = (int)(char)bVar79 >> 7;
      iVar20 = (int)(char)bVar80 >> 7;
      iVar21 = (int)(char)bVar81 >> 7;
      auVar87._0_4_ = (int)(char)(bVar77 & (byte)((ulong)lVar31 >> 0x38)) >> 7;
      auVar87._4_4_ = (int)(char)(bVar77 & (byte)((ulong)lVar39 >> 0x38)) >> 7;
      auVar87._8_4_ = (int)(char)(bVar77 & (byte)((ulong)lVar43 >> 0x38)) >> 7;
      auVar87._12_4_ = (int)(char)(bVar77 & (byte)((ulong)lVar29 >> 0x38)) >> 7;
      auVar66 = NEON_sqadd(auVar67,auVar73,4);
      auVar57 = NEON_sqadd(auVar58,auVar84,4);
      auVar19[3] = (char)bVar78 >> 7;
      auVar19._0_3_ = (int3)((int)(char)bVar78 >> 7);
      auVar19[4] = (char)iVar70;
      auVar19[5] = (char)((uint)iVar70 >> 8);
      auVar19[6] = (char)((uint)iVar70 >> 0x10);
      auVar19[7] = (char)bVar79 >> 7;
      auVar19[8] = (char)iVar20;
      auVar19[9] = (char)((uint)iVar20 >> 8);
      auVar19[10] = (char)((uint)iVar20 >> 0x10);
      auVar19[0xb] = (char)bVar80 >> 7;
      auVar19[0xc] = (char)iVar21;
      auVar19[0xd] = (char)((uint)iVar21 >> 8);
      auVar19[0xe] = (char)((uint)iVar21 >> 0x10);
      auVar19[0xf] = (char)bVar81 >> 7;
      auVar53 = NEON_sqadd(auVar54,auVar19,4);
      auVar62 = NEON_sqadd(auVar63,auVar87,4);
      uVar14 = (undefined4)uVar18;
      auVar13[4] = uVar74;
      auVar13._0_4_ = uVar14;
      auVar13[5] = uVar75;
      auVar13[6] = uVar76;
      auVar13[7] = bVar77;
      auVar13[8] = uVar74;
      auVar13[9] = uVar75;
      auVar13[10] = uVar76;
      auVar13[0xb] = bVar77;
      auVar13[0xc] = uVar74;
      auVar13[0xd] = uVar75;
      auVar13[0xe] = uVar76;
      auVar13[0xf] = bVar77;
      auVar66 = NEON_srshl(auVar66,auVar13,4);
      auVar15[4] = uVar74;
      auVar15._0_4_ = uVar14;
      auVar15[5] = uVar75;
      auVar15[6] = uVar76;
      auVar15[7] = bVar77;
      auVar15[8] = uVar74;
      auVar15[9] = uVar75;
      auVar15[10] = uVar76;
      auVar15[0xb] = bVar77;
      auVar15[0xc] = uVar74;
      auVar15[0xd] = uVar75;
      auVar15[0xe] = uVar76;
      auVar15[0xf] = bVar77;
      auVar57 = NEON_srshl(auVar57,auVar15,4);
      auVar16[4] = uVar74;
      auVar16._0_4_ = uVar14;
      auVar16[5] = uVar75;
      auVar16[6] = uVar76;
      auVar16[7] = bVar77;
      auVar16[8] = uVar74;
      auVar16[9] = uVar75;
      auVar16[10] = uVar76;
      auVar16[0xb] = bVar77;
      auVar16[0xc] = uVar74;
      auVar16[0xd] = uVar75;
      auVar16[0xe] = uVar76;
      auVar16[0xf] = bVar77;
      auVar53 = NEON_srshl(auVar53,auVar16,4);
      auVar17[4] = uVar74;
      auVar17._0_4_ = uVar14;
      auVar17[5] = uVar75;
      auVar17[6] = uVar76;
      auVar17[7] = bVar77;
      auVar17[8] = uVar74;
      auVar17[9] = uVar75;
      auVar17[10] = uVar76;
      auVar17[0xb] = bVar77;
      auVar17[0xc] = uVar74;
      auVar17[0xd] = uVar75;
      auVar17[0xe] = uVar76;
      auVar17[0xf] = bVar77;
      auVar62 = NEON_srshl(auVar62,auVar17,4);
      auVar68._0_4_ = auVar66._0_4_ + iVar51;
      auVar68._4_4_ = auVar66._4_4_ + iVar51;
      auVar68._8_4_ = auVar66._8_4_ + iVar51;
      auVar68._12_4_ = auVar66._12_4_ + iVar51;
      auVar59._0_4_ = auVar57._0_4_ + iVar51;
      auVar59._4_4_ = auVar57._4_4_ + iVar51;
      auVar59._8_4_ = auVar57._8_4_ + iVar51;
      auVar59._12_4_ = auVar57._12_4_ + iVar51;
      auVar55._0_4_ = auVar53._0_4_ + iVar51;
      auVar55._4_4_ = auVar53._4_4_ + iVar51;
      auVar55._8_4_ = auVar53._8_4_ + iVar51;
      auVar55._12_4_ = auVar53._12_4_ + iVar51;
      auVar64._0_4_ = auVar62._0_4_ + iVar51;
      auVar64._4_4_ = auVar62._4_4_ + iVar51;
      auVar64._8_4_ = auVar62._8_4_ + iVar51;
      auVar64._12_4_ = auVar62._12_4_ + iVar51;
      auVar9._4_4_ = uVar48;
      auVar9._0_4_ = uVar48;
      auVar9._8_4_ = uVar48;
      auVar9._12_4_ = uVar48;
      auVar66 = NEON_smin(auVar9,auVar68,4);
      auVar10._4_4_ = uVar48;
      auVar10._0_4_ = uVar48;
      auVar10._8_4_ = uVar48;
      auVar10._12_4_ = uVar48;
      auVar57 = NEON_smin(auVar10,auVar59,4);
      auVar11._4_4_ = uVar48;
      auVar11._0_4_ = uVar48;
      auVar11._8_4_ = uVar48;
      auVar11._12_4_ = uVar48;
      auVar53 = NEON_smin(auVar11,auVar55,4);
      auVar12._4_4_ = uVar48;
      auVar12._0_4_ = uVar48;
      auVar12._8_4_ = uVar48;
      auVar12._12_4_ = uVar48;
      auVar62 = NEON_smin(auVar12,auVar64,4);
      auVar83._4_4_ = uVar47;
      auVar83._0_4_ = uVar47;
      auVar83._8_4_ = uVar47;
      auVar83._12_4_ = uVar47;
      auVar66 = NEON_smax(auVar83,auVar66,4);
      auVar86._4_4_ = uVar47;
      auVar86._0_4_ = uVar47;
      auVar86._8_4_ = uVar47;
      auVar86._12_4_ = uVar47;
      auVar57 = NEON_smax(auVar86,auVar57,4);
      auVar89._4_4_ = uVar47;
      auVar89._0_4_ = uVar47;
      auVar89._8_4_ = uVar47;
      auVar89._12_4_ = uVar47;
      auVar53 = NEON_smax(auVar89,auVar53,4);
      auVar8._4_4_ = uVar47;
      auVar8._0_4_ = uVar47;
      auVar8._8_4_ = uVar47;
      auVar8._12_4_ = uVar47;
      auVar62 = NEON_smax(auVar8,auVar62,4);
      auVar69._8_8_ = auVar66._8_8_;
      auVar69._0_8_ = NEON_sqxtn(auVar66._0_8_,auVar66,4);
      auVar60._8_8_ = auVar57._8_8_;
      auVar60._0_8_ = NEON_sqxtn(auVar57._0_8_,auVar57,4);
      uVar25 = uVar25 + 0x10;
      auVar57 = NEON_sqxtn2(auVar69,auVar53,4);
      auVar53 = NEON_sqxtn2(auVar60,auVar62,4);
      psVar27 = psVar27 + 0x10;
      puVar28[-1] = auVar57._8_8_;
      puVar28[-2] = auVar57._0_8_;
      puVar28[1] = auVar53._8_8_;
      *puVar28 = auVar53._0_8_;
      puVar28 = puVar28 + 4;
      psVar26 = psVar26 + 0x10;
    } while ((long)uVar25 <= (long)(int)(param_1 - 0x10));
  }
  if ((int)uVar25 < (int)param_1) {
    lVar31 = (uVar25 & 0xffffffff) * 2;
    lVar29 = (ulong)param_1 - (uVar25 & 0xffffffff);
    psVar26 = (short *)(param_4 + lVar31);
    psVar27 = (short *)(param_3 + lVar31);
    puVar30 = (undefined2 *)(param_5 + lVar31);
    do {
      iVar2 = *(int *)(param_2 + 4) + (int)*psVar27 << (ulong)(*(uint *)(param_2 + 0x18) & 0x1f);
      if (iVar2 == *(int *)(param_2 + 0x1c)) {
        if (iVar2 != -0x80000000) {
          lVar31 = (long)iVar2 * (long)iVar2;
          goto LAB_0026be50;
        }
        uVar32 = 0x7fffffff;
      }
      else {
        lVar31 = (long)*(int *)(param_2 + 0x1c) * (long)iVar2;
LAB_0026be50:
        lVar35 = 0x40000000;
        if (lVar31 < 0) {
          lVar35 = -0x3fffffff;
        }
        uVar25 = lVar35 + lVar31;
        uVar32 = uVar25 + 0x7fffffff;
        if (-1 < (long)uVar25) {
          uVar32 = uVar25;
        }
        uVar32 = uVar32 >> 0x1f;
      }
      iVar2 = *(int *)(param_2 + 8) + (int)*psVar26 << (ulong)(*(uint *)(param_2 + 0x18) & 0x1f);
      uVar22 = (uint)(-1L << ((ulong)(uint)-*(int *)(param_2 + 0x20) & 0x3f));
      if (iVar2 == *(int *)(param_2 + 0x24)) {
        if (iVar2 != -0x80000000) {
          lVar31 = (long)iVar2 * (long)iVar2;
          goto LAB_0026becc;
        }
        uVar23 = 0x7fffffff;
      }
      else {
        lVar31 = (long)*(int *)(param_2 + 0x24) * (long)iVar2;
LAB_0026becc:
        lVar35 = 0x40000000;
        if (lVar31 < 0) {
          lVar35 = -0x3fffffff;
        }
        uVar25 = lVar35 + lVar31;
        uVar23 = uVar25 + 0x7fffffff;
        if (-1 < (long)uVar25) {
          uVar23 = uVar25;
        }
        uVar23 = uVar23 >> 0x1f;
      }
      uVar24 = (uint)(-1L << ((ulong)(uint)-*(int *)(param_2 + 0x28) & 0x3f));
      iVar2 = ((int)(uint)uVar32 >> (-*(int *)(param_2 + 0x20) & 0x1fU)) +
              (uint)((int)(((uint)(uVar32 >> 0x1f) & 1) + ((int)~uVar22 >> 1)) <
                    (int)((uint)uVar32 & (uVar22 ^ 0xffffffff))) +
              ((int)(uint)uVar23 >> (-*(int *)(param_2 + 0x28) & 0x1fU));
      if ((int)(((uint)(uVar23 >> 0x1f) & 1) + ((int)~uVar24 >> 1)) <
          (int)((uint)uVar23 & (uVar24 ^ 0xffffffff))) {
        iVar2 = iVar2 + 1;
      }
      if (iVar2 == *(int *)(param_2 + 0x10)) {
        if (iVar2 != -0x80000000) {
          lVar31 = (long)iVar2 * (long)iVar2;
          goto LAB_0026bd9c;
        }
        uVar32 = 0x7fffffff;
      }
      else {
        lVar31 = (long)iVar2 * (long)*(int *)(param_2 + 0x10);
LAB_0026bd9c:
        lVar35 = 0x40000000;
        if (lVar31 < 0) {
          lVar35 = -0x3fffffff;
        }
        uVar25 = lVar35 + lVar31;
        uVar32 = uVar25 + 0x7fffffff;
        if (-1 < (long)uVar25) {
          uVar32 = uVar25;
        }
        uVar32 = uVar32 >> 0x1f;
      }
      psVar26 = psVar26 + 1;
      uVar22 = (uint)(-1L << ((ulong)(uint)-*(int *)(param_2 + 0x14) & 0x3f));
      iVar2 = *(int *)(param_2 + 0xc) + ((int)(uint)uVar32 >> (-*(int *)(param_2 + 0x14) & 0x1fU));
      if ((int)(((uint)(uVar32 >> 0x1f) & 1) + ((int)~uVar22 >> 1)) <
          (int)((uint)uVar32 & (uVar22 ^ 0xffffffff))) {
        iVar2 = iVar2 + 1;
      }
      psVar27 = psVar27 + 1;
      if (iVar2 <= *(int *)(param_2 + 0x2c)) {
        iVar2 = *(int *)(param_2 + 0x2c);
      }
      if (*(int *)(param_2 + 0x30) <= iVar2) {
        iVar2 = *(int *)(param_2 + 0x30);
      }
      lVar29 = lVar29 + -1;
      *puVar30 = (short)iVar2;
      puVar30 = puVar30 + 1;
    } while (lVar29 != 0);
  }
  return;
}

