// rea decompile_all
// name: FUN_0026bf44
// address: 0x26bf44
// body: available
// range: 0x26bf44-0x26c23b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026bf44(uint param_1,long param_2,long param_3,long param_4,long param_5)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  int iVar9;
  int iVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  uint uVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  undefined1 *puVar19;
  byte *pbVar20;
  byte *pbVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined8 uVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  byte bVar63;
  
  if ((int)param_1 < 8) {
    uVar18 = 0;
  }
  else {
    uVar2 = *(undefined1 *)(param_2 + 0x2c);
    uVar3 = *(undefined1 *)(param_2 + 0x30);
    uVar18 = 0;
    do {
      sVar4 = *(short *)(param_2 + 4);
      uVar31 = *(undefined8 *)(param_3 + uVar18);
      uVar38 = *(undefined8 *)(param_4 + uVar18);
      sVar5 = *(short *)(param_2 + 8);
      uVar32 = *(undefined8 *)(param_2 + 0x18);
      uVar43 = (undefined1)uVar32;
      uVar44 = (undefined1)((ulong)uVar32 >> 8);
      uVar45 = (undefined1)((ulong)uVar32 >> 0x10);
      uVar46 = (undefined1)((ulong)uVar32 >> 0x18);
      auVar51._0_4_ = (int)(short)(sVar4 + (ushort)(byte)uVar31);
      auVar51._4_4_ = (int)(short)(sVar4 + (ushort)(byte)((ulong)uVar31 >> 8));
      auVar51._8_4_ = (int)(short)(sVar4 + (ushort)(byte)((ulong)uVar31 >> 0x10));
      auVar51._12_4_ = (int)(short)(sVar4 + (ushort)(byte)((ulong)uVar31 >> 0x18));
      auVar33._0_4_ = (int)(short)(sVar4 + (ushort)(byte)((ulong)uVar31 >> 0x20));
      auVar33._4_4_ = (int)(short)(sVar4 + (ushort)(byte)((ulong)uVar31 >> 0x28));
      auVar33._8_4_ = (int)(short)(sVar4 + (ushort)(byte)((ulong)uVar31 >> 0x30));
      auVar33._12_4_ = (int)(short)(sVar4 + (ushort)(byte)((ulong)uVar31 >> 0x38));
      auVar55._0_4_ = (int)(short)(sVar5 + (ushort)(byte)uVar38);
      auVar55._4_4_ = (int)(short)(sVar5 + (ushort)(byte)((ulong)uVar38 >> 8));
      auVar55._8_4_ = (int)(short)(sVar5 + (ushort)(byte)((ulong)uVar38 >> 0x10));
      auVar55._12_4_ = (int)(short)(sVar5 + (ushort)(byte)((ulong)uVar38 >> 0x18));
      auVar39._0_4_ = (int)(short)(sVar5 + (ushort)(byte)((ulong)uVar38 >> 0x20));
      auVar39._4_4_ = (int)(short)(sVar5 + (ushort)(byte)((ulong)uVar38 >> 0x28));
      auVar39._8_4_ = (int)(short)(sVar5 + (ushort)(byte)((ulong)uVar38 >> 0x30));
      auVar39._12_4_ = (int)(short)(sVar5 + (ushort)(byte)((ulong)uVar38 >> 0x38));
      uVar6 = (undefined4)uVar32;
      auVar34[4] = uVar43;
      auVar34._0_4_ = uVar6;
      auVar34[5] = uVar44;
      auVar34[6] = uVar45;
      auVar34[7] = uVar46;
      auVar34[8] = uVar43;
      auVar34[9] = uVar44;
      auVar34[10] = uVar45;
      auVar34[0xb] = uVar46;
      auVar34[0xc] = uVar43;
      auVar34[0xd] = uVar44;
      auVar34[0xe] = uVar45;
      auVar34[0xf] = uVar46;
      auVar52 = NEON_sshl(auVar51,auVar34,4);
      auVar40[4] = uVar43;
      auVar40._0_4_ = uVar6;
      auVar40[5] = uVar44;
      auVar40[6] = uVar45;
      auVar40[7] = uVar46;
      auVar40[8] = uVar43;
      auVar40[9] = uVar44;
      auVar40[10] = uVar45;
      auVar40[0xb] = uVar46;
      auVar40[0xc] = uVar43;
      auVar40[0xd] = uVar44;
      auVar40[0xe] = uVar45;
      auVar40[0xf] = uVar46;
      auVar34 = NEON_sshl(auVar33,auVar40,4);
      auVar56[4] = uVar43;
      auVar56._0_4_ = uVar6;
      auVar56[5] = uVar44;
      auVar56[6] = uVar45;
      auVar56[7] = uVar46;
      auVar56[8] = uVar43;
      auVar56[9] = uVar44;
      auVar56[10] = uVar45;
      auVar56[0xb] = uVar46;
      auVar56[0xc] = uVar43;
      auVar56[0xd] = uVar44;
      auVar56[0xe] = uVar45;
      auVar56[0xf] = uVar46;
      auVar56 = NEON_sshl(auVar55,auVar56,4);
      auVar58[4] = uVar43;
      auVar58._0_4_ = uVar6;
      auVar58[5] = uVar44;
      auVar58[6] = uVar45;
      auVar58[7] = uVar46;
      auVar58[8] = uVar43;
      auVar58[9] = uVar44;
      auVar58[10] = uVar45;
      auVar58[0xb] = uVar46;
      auVar58[0xc] = uVar43;
      auVar58[0xd] = uVar44;
      auVar58[0xe] = uVar45;
      auVar58[0xf] = uVar46;
      auVar40 = NEON_sshl(auVar39,auVar58,4);
      iVar1 = (int)*(undefined8 *)(param_2 + 0x1c);
      lVar22 = (long)iVar1;
      auVar53._4_4_ = (int)((ulong)(auVar52._4_4_ * lVar22 * 2) >> 0x20);
      auVar53._0_4_ = (int)((ulong)(auVar52._0_4_ * lVar22 * 2) >> 0x20);
      auVar53._8_4_ = (int)((ulong)(auVar52._8_4_ * lVar22 * 2) >> 0x20);
      auVar53._12_4_ = (int)((ulong)(auVar52._12_4_ * lVar22 * 2) >> 0x20);
      lVar22 = (long)iVar1;
      auVar35._4_4_ = (int)((ulong)(auVar34._4_4_ * lVar22 * 2) >> 0x20);
      auVar35._0_4_ = (int)((ulong)(auVar34._0_4_ * lVar22 * 2) >> 0x20);
      auVar35._8_4_ = (int)((ulong)(auVar34._8_4_ * lVar22 * 2) >> 0x20);
      auVar35._12_4_ = (int)((ulong)(auVar34._12_4_ * lVar22 * 2) >> 0x20);
      iVar1 = (int)*(undefined8 *)(param_2 + 0x24);
      lVar22 = (long)iVar1;
      auVar57._4_4_ = (int)((ulong)(auVar56._4_4_ * lVar22 * 2) >> 0x20);
      auVar57._0_4_ = (int)((ulong)(auVar56._0_4_ * lVar22 * 2) >> 0x20);
      auVar57._8_4_ = (int)((ulong)(auVar56._8_4_ * lVar22 * 2) >> 0x20);
      auVar57._12_4_ = (int)((ulong)(auVar56._12_4_ * lVar22 * 2) >> 0x20);
      lVar22 = (long)iVar1;
      auVar41._4_4_ = (int)((ulong)(auVar40._4_4_ * lVar22 * 2) >> 0x20);
      auVar41._0_4_ = (int)((ulong)(auVar40._0_4_ * lVar22 * 2) >> 0x20);
      auVar41._8_4_ = (int)((ulong)(auVar40._8_4_ * lVar22 * 2) >> 0x20);
      auVar41._12_4_ = (int)((ulong)(auVar40._12_4_ * lVar22 * 2) >> 0x20);
      uVar31 = *(undefined8 *)(param_2 + 0x20);
      uVar59 = (undefined1)uVar31;
      uVar60 = (undefined1)((ulong)uVar31 >> 8);
      uVar61 = (undefined1)((ulong)uVar31 >> 0x10);
      uVar62 = (undefined1)((ulong)uVar31 >> 0x18);
      uVar32 = *(undefined8 *)(param_2 + 0x28);
      uVar43 = (undefined1)uVar32;
      uVar44 = (undefined1)((ulong)uVar32 >> 8);
      uVar45 = (undefined1)((ulong)uVar32 >> 0x10);
      uVar46 = (undefined1)((ulong)uVar32 >> 0x18);
      auVar11[4] = uVar59;
      auVar11._0_4_ = (int)uVar31;
      auVar11[5] = uVar60;
      auVar11[6] = uVar61;
      auVar11[7] = uVar62;
      auVar11[8] = uVar59;
      auVar11[9] = uVar60;
      auVar11[10] = uVar61;
      auVar11[0xb] = uVar62;
      auVar11[0xc] = uVar59;
      auVar11[0xd] = uVar60;
      auVar11[0xe] = uVar61;
      auVar11[0xf] = uVar62;
      auVar56 = NEON_sshl(auVar53,auVar11,4);
      auVar12[4] = uVar59;
      auVar12._0_4_ = (int)uVar31;
      auVar12[5] = uVar60;
      auVar12[6] = uVar61;
      auVar12[7] = uVar62;
      auVar12[8] = uVar59;
      auVar12[9] = uVar60;
      auVar12[10] = uVar61;
      auVar12[0xb] = uVar62;
      auVar12[0xc] = uVar59;
      auVar12[0xd] = uVar60;
      auVar12[0xe] = uVar61;
      auVar12[0xf] = uVar62;
      auVar34 = NEON_sshl(auVar35,auVar12,4);
      uVar31 = *(undefined8 *)(param_2 + 0x14);
      uVar59 = (undefined1)uVar31;
      uVar60 = (undefined1)((ulong)uVar31 >> 8);
      uVar61 = (undefined1)((ulong)uVar31 >> 0x10);
      bVar63 = (byte)((ulong)uVar31 >> 0x18);
      auVar52[4] = uVar43;
      auVar52._0_4_ = (int)uVar32;
      auVar52[5] = uVar44;
      auVar52[6] = uVar45;
      auVar52[7] = uVar46;
      auVar52[8] = uVar43;
      auVar52[9] = uVar44;
      auVar52[10] = uVar45;
      auVar52[0xb] = uVar46;
      auVar52[0xc] = uVar43;
      auVar52[0xd] = uVar44;
      auVar52[0xe] = uVar45;
      auVar52[0xf] = uVar46;
      auVar58 = NEON_sshl(auVar57,auVar52,4);
      auVar7[4] = uVar43;
      auVar7._0_4_ = (int)uVar32;
      auVar7[5] = uVar44;
      auVar7[6] = uVar45;
      auVar7[7] = uVar46;
      auVar7[8] = uVar43;
      auVar7[9] = uVar44;
      auVar7[10] = uVar45;
      auVar7[0xb] = uVar46;
      auVar7[0xc] = uVar43;
      auVar7[0xd] = uVar44;
      auVar7[0xe] = uVar45;
      auVar7[0xf] = uVar46;
      auVar40 = NEON_sshl(auVar41,auVar7,4);
      iVar1 = (int)*(undefined8 *)(param_2 + 0x10);
      lVar22 = (long)iVar1;
      lVar24 = (auVar58._0_4_ + auVar56._0_4_) * lVar22 * 2;
      lVar26 = (auVar58._4_4_ + auVar56._4_4_) * lVar22 * 2;
      lVar28 = (auVar58._8_4_ + auVar56._8_4_) * lVar22 * 2;
      lVar30 = (auVar58._12_4_ + auVar56._12_4_) * lVar22 * 2;
      auVar42._4_4_ = (int)((ulong)lVar26 >> 0x20);
      auVar42._0_4_ = (int)((ulong)lVar24 >> 0x20);
      auVar42._8_4_ = (int)((ulong)lVar28 >> 0x20);
      auVar42._12_4_ = (int)((ulong)lVar30 >> 0x20);
      lVar22 = (long)iVar1;
      lVar25 = (auVar40._0_4_ + auVar34._0_4_) * lVar22 * 2;
      lVar27 = (auVar40._4_4_ + auVar34._4_4_) * lVar22 * 2;
      lVar29 = (auVar40._8_4_ + auVar34._8_4_) * lVar22 * 2;
      lVar22 = (auVar40._12_4_ + auVar34._12_4_) * lVar22 * 2;
      auVar36._4_4_ = (int)((ulong)lVar27 >> 0x20);
      auVar36._0_4_ = (int)((ulong)lVar25 >> 0x20);
      auVar36._8_4_ = (int)((ulong)lVar29 >> 0x20);
      auVar36._12_4_ = (int)((ulong)lVar22 >> 0x20);
      bVar47 = bVar63 & (byte)((ulong)lVar24 >> 0x38);
      bVar48 = bVar63 & (byte)((ulong)lVar26 >> 0x38);
      bVar49 = bVar63 & (byte)((ulong)lVar28 >> 0x38);
      bVar50 = bVar63 & (byte)((ulong)lVar30 >> 0x38);
      iVar1 = (int)(char)bVar48 >> 7;
      iVar9 = (int)(char)bVar49 >> 7;
      iVar10 = (int)(char)bVar50 >> 7;
      auVar54._0_4_ = (int)(char)(bVar63 & (byte)((ulong)lVar25 >> 0x38)) >> 7;
      auVar54._4_4_ = (int)(char)(bVar63 & (byte)((ulong)lVar27 >> 0x38)) >> 7;
      auVar54._8_4_ = (int)(char)(bVar63 & (byte)((ulong)lVar29 >> 0x38)) >> 7;
      auVar54._12_4_ = (int)(char)(bVar63 & (byte)((ulong)lVar22 >> 0x38)) >> 7;
      auVar8[3] = (char)bVar47 >> 7;
      auVar8._0_3_ = (int3)((int)(char)bVar47 >> 7);
      auVar8[4] = (char)iVar1;
      auVar8[5] = (char)((uint)iVar1 >> 8);
      auVar8[6] = (char)((uint)iVar1 >> 0x10);
      auVar8[7] = (char)bVar48 >> 7;
      auVar8[8] = (char)iVar9;
      auVar8[9] = (char)((uint)iVar9 >> 8);
      auVar8[10] = (char)((uint)iVar9 >> 0x10);
      auVar8[0xb] = (char)bVar49 >> 7;
      auVar8[0xc] = (char)iVar10;
      auVar8[0xd] = (char)((uint)iVar10 >> 8);
      auVar8[0xe] = (char)((uint)iVar10 >> 0x10);
      auVar8[0xf] = (char)bVar50 >> 7;
      auVar40 = NEON_sqadd(auVar42,auVar8,4);
      auVar34 = NEON_sqadd(auVar36,auVar54,4);
      auVar13[4] = uVar59;
      auVar13._0_4_ = (int)uVar31;
      auVar13[5] = uVar60;
      auVar13[6] = uVar61;
      auVar13[7] = bVar63;
      auVar13[8] = uVar59;
      auVar13[9] = uVar60;
      auVar13[10] = uVar61;
      auVar13[0xb] = bVar63;
      auVar13[0xc] = uVar59;
      auVar13[0xd] = uVar60;
      auVar13[0xe] = uVar61;
      auVar13[0xf] = bVar63;
      auVar40 = NEON_srshl(auVar40,auVar13,4);
      auVar14[4] = uVar59;
      auVar14._0_4_ = (int)uVar31;
      auVar14[5] = uVar60;
      auVar14[6] = uVar61;
      auVar14[7] = bVar63;
      auVar14[8] = uVar59;
      auVar14[9] = uVar60;
      auVar14[10] = uVar61;
      auVar14[0xb] = bVar63;
      auVar14[0xc] = uVar59;
      auVar14[0xd] = uVar60;
      auVar14[0xe] = uVar61;
      auVar14[0xf] = bVar63;
      auVar34 = NEON_srshl(auVar34,auVar14,4);
      sVar4 = *(short *)(param_2 + 0xc);
      auVar37._0_8_ =
           CONCAT26(sVar4 + auVar40._12_2_,
                    CONCAT24(sVar4 + auVar40._8_2_,
                             CONCAT22(sVar4 + auVar40._4_2_,sVar4 + auVar40._0_2_)));
      auVar37._8_2_ = sVar4 + auVar34._0_2_;
      auVar37._10_2_ = sVar4 + auVar34._4_2_;
      auVar37._12_2_ = sVar4 + auVar34._8_2_;
      auVar37._14_2_ = sVar4 + auVar34._12_2_;
      uVar32 = NEON_sqxtun(auVar37._0_8_,auVar37,2);
      uVar32 = NEON_umin(CONCAT17(uVar3,CONCAT16(uVar3,CONCAT15(uVar3,CONCAT14(uVar3,CONCAT13(uVar3,
                                                  CONCAT12(uVar3,CONCAT11(uVar3,uVar3))))))),uVar32,
                         1);
      uVar32 = NEON_umax(CONCAT17(uVar2,CONCAT16(uVar2,CONCAT15(uVar2,CONCAT14(uVar2,CONCAT13(uVar2,
                                                  CONCAT12(uVar2,CONCAT11(uVar2,uVar2))))))),uVar32,
                         1);
      *(undefined8 *)(param_5 + uVar18) = uVar32;
      uVar18 = uVar18 + 8;
    } while ((long)uVar18 <= (long)(int)(param_1 - 8));
  }
  if ((int)uVar18 < (int)param_1) {
    uVar18 = uVar18 & 0xffffffff;
    pbVar20 = (byte *)(param_4 + uVar18);
    pbVar21 = (byte *)(param_3 + uVar18);
    lVar22 = param_1 - uVar18;
    puVar19 = (undefined1 *)(param_5 + uVar18);
    do {
      iVar1 = *(int *)(param_2 + 4) + (uint)*pbVar21 << (ulong)(*(uint *)(param_2 + 0x18) & 0x1f);
      if (iVar1 == *(int *)(param_2 + 0x1c)) {
        if (iVar1 != -0x80000000) {
          lVar24 = (long)iVar1 * (long)iVar1;
          goto LAB_0026c148;
        }
        uVar23 = 0x7fffffff;
      }
      else {
        lVar24 = (long)*(int *)(param_2 + 0x1c) * (long)iVar1;
LAB_0026c148:
        lVar25 = 0x40000000;
        if (lVar24 < 0) {
          lVar25 = -0x3fffffff;
        }
        uVar18 = lVar25 + lVar24;
        uVar23 = uVar18 + 0x7fffffff;
        if (-1 < (long)uVar18) {
          uVar23 = uVar18;
        }
        uVar23 = uVar23 >> 0x1f;
      }
      iVar1 = *(int *)(param_2 + 8) + (uint)*pbVar20 << (ulong)(*(uint *)(param_2 + 0x18) & 0x1f);
      uVar15 = (uint)(-1L << ((ulong)(uint)-*(int *)(param_2 + 0x20) & 0x3f));
      if (iVar1 == *(int *)(param_2 + 0x24)) {
        if (iVar1 != -0x80000000) {
          lVar24 = (long)iVar1 * (long)iVar1;
          goto LAB_0026c1c4;
        }
        uVar16 = 0x7fffffff;
      }
      else {
        lVar24 = (long)*(int *)(param_2 + 0x24) * (long)iVar1;
LAB_0026c1c4:
        lVar25 = 0x40000000;
        if (lVar24 < 0) {
          lVar25 = -0x3fffffff;
        }
        uVar18 = lVar25 + lVar24;
        uVar16 = uVar18 + 0x7fffffff;
        if (-1 < (long)uVar18) {
          uVar16 = uVar18;
        }
        uVar16 = uVar16 >> 0x1f;
      }
      uVar17 = (uint)(-1L << ((ulong)(uint)-*(int *)(param_2 + 0x28) & 0x3f));
      iVar1 = ((int)(uint)uVar23 >> (-*(int *)(param_2 + 0x20) & 0x1fU)) +
              (uint)((int)(((uint)(uVar23 >> 0x1f) & 1) + ((int)~uVar15 >> 1)) <
                    (int)((uint)uVar23 & (uVar15 ^ 0xffffffff))) +
              ((int)(uint)uVar16 >> (-*(int *)(param_2 + 0x28) & 0x1fU));
      if ((int)(((uint)(uVar16 >> 0x1f) & 1) + ((int)~uVar17 >> 1)) <
          (int)((uint)uVar16 & (uVar17 ^ 0xffffffff))) {
        iVar1 = iVar1 + 1;
      }
      if (iVar1 == *(int *)(param_2 + 0x10)) {
        if (iVar1 != -0x80000000) {
          lVar24 = (long)iVar1 * (long)iVar1;
          goto LAB_0026c094;
        }
        uVar23 = 0x7fffffff;
      }
      else {
        lVar24 = (long)iVar1 * (long)*(int *)(param_2 + 0x10);
LAB_0026c094:
        lVar25 = 0x40000000;
        if (lVar24 < 0) {
          lVar25 = -0x3fffffff;
        }
        uVar18 = lVar25 + lVar24;
        uVar23 = uVar18 + 0x7fffffff;
        if (-1 < (long)uVar18) {
          uVar23 = uVar18;
        }
        uVar23 = uVar23 >> 0x1f;
      }
      pbVar20 = pbVar20 + 1;
      uVar15 = (uint)(-1L << ((ulong)(uint)-*(int *)(param_2 + 0x14) & 0x3f));
      iVar1 = *(int *)(param_2 + 0xc) + ((int)(uint)uVar23 >> (-*(int *)(param_2 + 0x14) & 0x1fU));
      if ((int)(((uint)(uVar23 >> 0x1f) & 1) + ((int)~uVar15 >> 1)) <
          (int)((uint)uVar23 & (uVar15 ^ 0xffffffff))) {
        iVar1 = iVar1 + 1;
      }
      pbVar21 = pbVar21 + 1;
      if (iVar1 <= *(int *)(param_2 + 0x2c)) {
        iVar1 = *(int *)(param_2 + 0x2c);
      }
      if (*(int *)(param_2 + 0x30) <= iVar1) {
        iVar1 = *(int *)(param_2 + 0x30);
      }
      lVar22 = lVar22 + -1;
      *puVar19 = (char)iVar1;
      puVar19 = puVar19 + 1;
    } while (lVar22 != 0);
  }
  return;
}

