// rea decompile_all
// name: FUN_001eb4b8
// address: 0x1eb4b8
// body: available
// range: 0x1eb4b8-0x1eb63f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001eb4b8(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  unkbyte10 *pVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint3 uVar9;
  uint3 uVar10;
  byte *pbVar11;
  undefined1 *puVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  byte *pbVar17;
  unkbyte10 *pVar18;
  undefined8 *puVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  undefined2 uVar27;
  undefined2 uVar28;
  ushort uVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  undefined2 uVar37;
  undefined2 uVar38;
  ushort uVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  
  if (param_3 < 2) {
    return;
  }
  uVar2 = param_3 >> 1;
  if ((int)uVar2 < 2) {
    uVar2 = 1;
  }
  uVar13 = (ulong)uVar2;
  if ((uVar2 < 8) || ((param_2 < param_1 + uVar13 + 1 && (param_1 < param_2 + uVar13 * 2)))) {
    uVar15 = 0;
  }
  else {
    if (uVar2 < 0x10) {
      uVar16 = 0;
    }
    else {
      uVar15 = uVar13 & 0x7ffffff0;
      pVar18 = (unkbyte10 *)(param_1 + 1);
      uVar16 = uVar15;
      puVar12 = param_2;
      do {
        pVar1 = (unkbyte10 *)((long)pVar18 + -1);
        uVar7 = *(undefined8 *)((long)pVar18 + 7);
        uVar27 = (undefined2)((ulong)uVar7 >> 0x10);
        uVar28 = (undefined2)((ulong)uVar7 >> 0x20);
        uVar29 = (ushort)((ulong)uVar7 >> 0x30);
        uVar3 = *(undefined8 *)pVar1;
        bVar20 = (byte)((ulong)uVar3 >> 8);
        bVar21 = (byte)((ulong)uVar3 >> 0x10);
        bVar22 = (byte)((ulong)uVar3 >> 0x18);
        bVar23 = (byte)((ulong)uVar3 >> 0x20);
        bVar24 = (byte)((ulong)uVar3 >> 0x28);
        bVar25 = (byte)((ulong)uVar3 >> 0x30);
        bVar26 = (byte)((ulong)uVar3 >> 0x38);
        uVar8 = *(undefined8 *)((long)pVar18 + 8);
        uVar37 = (undefined2)((ulong)uVar8 >> 0x10);
        uVar38 = (undefined2)((ulong)uVar8 >> 0x20);
        uVar39 = (ushort)((ulong)uVar8 >> 0x30);
        uVar6 = *(undefined8 *)pVar18;
        bVar30 = (byte)((ulong)uVar6 >> 8);
        bVar31 = (byte)((ulong)uVar6 >> 0x10);
        bVar32 = (byte)((ulong)uVar6 >> 0x18);
        bVar33 = (byte)((ulong)uVar6 >> 0x20);
        bVar34 = (byte)((ulong)uVar6 >> 0x28);
        bVar35 = (byte)((ulong)uVar6 >> 0x30);
        bVar36 = (byte)((ulong)uVar6 >> 0x38);
        uVar16 = uVar16 - 0x10;
        auVar40._10_2_ = uVar27;
        auVar40._0_10_ = *pVar1;
        auVar40._12_2_ = uVar28;
        auVar40._14_2_ = uVar29;
        auVar41._10_2_ = uVar27;
        auVar41._0_10_ = *pVar1;
        auVar41._12_2_ = uVar28;
        auVar41._14_2_ = uVar29;
        auVar40 = NEON_ext(auVar40,auVar41,8,1);
        auVar4._10_2_ = uVar37;
        auVar4._0_10_ = *pVar18;
        auVar4._12_2_ = uVar38;
        auVar4._14_2_ = uVar39;
        auVar5._10_2_ = uVar37;
        auVar5._0_10_ = *pVar18;
        auVar5._12_2_ = uVar38;
        auVar5._14_2_ = uVar39;
        auVar41 = NEON_ext(auVar4,auVar5,8,1);
        auVar40 = NEON_umull(auVar40._0_8_,0x303030303030303,1);
        uVar9 = CONCAT12(bVar20,(short)uVar3) & 0xff00ff;
        auVar41 = NEON_umull(auVar41._0_8_,0x303030303030303,1);
        uVar10 = CONCAT12(bVar30,(short)uVar6) & 0xff00ff;
        *puVar12 = (char)((ushort)((ushort)(byte)uVar6 + (short)uVar9 * 3 + 2) >> 2);
        puVar12[1] = (char)((ushort)((ushort)(byte)uVar3 + (short)uVar10 * 3 + 2) >> 2);
        puVar12[2] = (char)((ushort)((ushort)bVar30 + (ushort)(byte)(uVar9 >> 0x10) * 3 + 2) >> 2);
        puVar12[3] = (char)((ushort)((ushort)bVar20 + (ushort)(byte)(uVar10 >> 0x10) * 3 + 2) >> 2);
        puVar12[4] = (char)((ushort)((ushort)bVar31 + (ushort)bVar21 * 3 + 2) >> 2);
        puVar12[5] = (char)((ushort)((ushort)bVar21 + (ushort)bVar31 * 3 + 2) >> 2);
        puVar12[6] = (char)((ushort)((ushort)bVar32 + (ushort)bVar22 * 3 + 2) >> 2);
        puVar12[7] = (char)((ushort)((ushort)bVar22 + (ushort)bVar32 * 3 + 2) >> 2);
        puVar12[8] = (char)((ushort)((ushort)bVar33 + (ushort)bVar23 * 3 + 2) >> 2);
        puVar12[9] = (char)((ushort)((ushort)bVar23 + (ushort)bVar33 * 3 + 2) >> 2);
        puVar12[10] = (char)((ushort)((ushort)bVar34 + (ushort)bVar24 * 3 + 2) >> 2);
        puVar12[0xb] = (char)((ushort)((ushort)bVar24 + (ushort)bVar34 * 3 + 2) >> 2);
        puVar12[0xc] = (char)((ushort)((ushort)bVar35 + (ushort)bVar25 * 3 + 2) >> 2);
        puVar12[0xd] = (char)((ushort)((ushort)bVar25 + (ushort)bVar35 * 3 + 2) >> 2);
        puVar12[0xe] = (char)((ushort)((ushort)bVar36 + (ushort)bVar26 * 3 + 2) >> 2);
        puVar12[0xf] = (char)((ushort)((ushort)bVar26 + (ushort)bVar36 * 3 + 2) >> 2);
        puVar12[0x10] = (char)((ushort)(auVar40._0_2_ + (ushort)(byte)uVar8 + 2) >> 2);
        puVar12[0x11] = (char)((ushort)(auVar41._0_2_ + (ushort)(byte)uVar7 + 2) >> 2);
        puVar12[0x12] = (char)((ushort)(auVar40._2_2_ + (ushort)(byte)((ulong)uVar8 >> 8) + 2) >> 2)
        ;
        puVar12[0x13] = (char)((ushort)(auVar41._2_2_ + (ushort)(byte)((ulong)uVar7 >> 8) + 2) >> 2)
        ;
        puVar12[0x14] =
             (char)((ushort)(auVar40._4_2_ + (ushort)(byte)((ulong)uVar8 >> 0x10) + 2) >> 2);
        puVar12[0x15] =
             (char)((ushort)(auVar41._4_2_ + (ushort)(byte)((ulong)uVar7 >> 0x10) + 2) >> 2);
        puVar12[0x16] =
             (char)((ushort)(auVar40._6_2_ + (ushort)(byte)((ulong)uVar8 >> 0x18) + 2) >> 2);
        puVar12[0x17] =
             (char)((ushort)(auVar41._6_2_ + (ushort)(byte)((ulong)uVar7 >> 0x18) + 2) >> 2);
        puVar12[0x18] =
             (char)((ushort)(auVar40._8_2_ + (ushort)(byte)((ulong)uVar8 >> 0x20) + 2) >> 2);
        puVar12[0x19] =
             (char)((ushort)(auVar41._8_2_ + (ushort)(byte)((ulong)uVar7 >> 0x20) + 2) >> 2);
        puVar12[0x1a] =
             (char)((ushort)(auVar40._10_2_ + (ushort)(byte)((ulong)uVar8 >> 0x28) + 2) >> 2);
        puVar12[0x1b] =
             (char)((ushort)(auVar41._10_2_ + (ushort)(byte)((ulong)uVar7 >> 0x28) + 2) >> 2);
        puVar12[0x1c] = (char)((ushort)(auVar40._12_2_ + (uVar39 & 0xff) + 2) >> 2);
        puVar12[0x1d] = (char)((ushort)(auVar41._12_2_ + (uVar29 & 0xff) + 2) >> 2);
        puVar12[0x1e] = (char)((ushort)(auVar40._14_2_ + (uVar39 >> 8) + 2) >> 2);
        puVar12[0x1f] = (char)((ushort)(auVar41._14_2_ + (uVar29 >> 8) + 2) >> 2);
        puVar12 = puVar12 + 0x20;
        pVar18 = pVar18 + 1;
      } while (uVar16 != 0);
      if (uVar15 == uVar13) {
        return;
      }
      uVar16 = uVar15;
      if ((uVar2 >> 3 & 1) == 0) goto LAB_001eb4f4;
    }
    uVar15 = uVar13 & 0x7ffffff8;
    puVar12 = param_2 + uVar16 * 2;
    lVar14 = uVar16 - uVar15;
    puVar19 = (undefined8 *)(param_1 + uVar16 + 1);
    do {
      uVar3 = *(undefined8 *)((long)puVar19 + -1);
      bVar20 = (byte)((ulong)uVar3 >> 8);
      bVar21 = (byte)((ulong)uVar3 >> 0x10);
      bVar22 = (byte)((ulong)uVar3 >> 0x18);
      bVar23 = (byte)((ulong)uVar3 >> 0x20);
      bVar24 = (byte)((ulong)uVar3 >> 0x28);
      bVar25 = (byte)((ulong)uVar3 >> 0x30);
      bVar26 = (byte)((ulong)uVar3 >> 0x38);
      uVar7 = *puVar19;
      bVar30 = (byte)((ulong)uVar7 >> 8);
      bVar31 = (byte)((ulong)uVar7 >> 0x10);
      bVar32 = (byte)((ulong)uVar7 >> 0x18);
      bVar33 = (byte)((ulong)uVar7 >> 0x20);
      bVar34 = (byte)((ulong)uVar7 >> 0x28);
      bVar35 = (byte)((ulong)uVar7 >> 0x30);
      bVar36 = (byte)((ulong)uVar7 >> 0x38);
      lVar14 = lVar14 + 8;
      uVar9 = CONCAT12(bVar20,(short)uVar3) & 0xff00ff;
      uVar10 = CONCAT12(bVar30,(short)uVar7) & 0xff00ff;
      *puVar12 = (char)((ushort)((ushort)(byte)uVar7 + (short)uVar9 * 3 + 2) >> 2);
      puVar12[1] = (char)((ushort)((ushort)(byte)uVar3 + (short)uVar10 * 3 + 2) >> 2);
      puVar12[2] = (char)((ushort)((ushort)bVar30 + (ushort)(byte)(uVar9 >> 0x10) * 3 + 2) >> 2);
      puVar12[3] = (char)((ushort)((ushort)bVar20 + (ushort)(byte)(uVar10 >> 0x10) * 3 + 2) >> 2);
      puVar12[4] = (char)((ushort)((ushort)bVar31 + (ushort)bVar21 * 3 + 2) >> 2);
      puVar12[5] = (char)((ushort)((ushort)bVar21 + (ushort)bVar31 * 3 + 2) >> 2);
      puVar12[6] = (char)((ushort)((ushort)bVar32 + (ushort)bVar22 * 3 + 2) >> 2);
      puVar12[7] = (char)((ushort)((ushort)bVar22 + (ushort)bVar32 * 3 + 2) >> 2);
      puVar12[8] = (char)((ushort)((ushort)bVar33 + (ushort)bVar23 * 3 + 2) >> 2);
      puVar12[9] = (char)((ushort)((ushort)bVar23 + (ushort)bVar33 * 3 + 2) >> 2);
      puVar12[10] = (char)((ushort)((ushort)bVar34 + (ushort)bVar24 * 3 + 2) >> 2);
      puVar12[0xb] = (char)((ushort)((ushort)bVar24 + (ushort)bVar34 * 3 + 2) >> 2);
      puVar12[0xc] = (char)((ushort)((ushort)bVar35 + (ushort)bVar25 * 3 + 2) >> 2);
      puVar12[0xd] = (char)((ushort)((ushort)bVar25 + (ushort)bVar35 * 3 + 2) >> 2);
      puVar12[0xe] = (char)((ushort)((ushort)bVar36 + (ushort)bVar26 * 3 + 2) >> 2);
      puVar12[0xf] = (char)((ushort)((ushort)bVar26 + (ushort)bVar36 * 3 + 2) >> 2);
      puVar12 = puVar12 + 0x10;
      puVar19 = puVar19 + 1;
    } while (lVar14 != 0);
    if (uVar15 == uVar13) {
      return;
    }
  }
LAB_001eb4f4:
  lVar14 = uVar13 - uVar15;
  puVar12 = param_2 + uVar15 * 2 + 1;
  pbVar11 = param_1 + uVar15;
  do {
    pbVar17 = pbVar11 + 1;
    lVar14 = lVar14 + -1;
    puVar12[-1] = (char)((uint)*pbVar17 + (uint)*pbVar11 * 3 + 2 >> 2);
    *puVar12 = (char)((uint)*pbVar11 + (uint)*pbVar17 * 3 + 2 >> 2);
    puVar12 = puVar12 + 2;
    pbVar11 = pbVar17;
  } while (lVar14 != 0);
  return;
}

