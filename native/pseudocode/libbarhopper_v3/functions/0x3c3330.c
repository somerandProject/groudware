// rea decompile_all
// name: FUN_003c3330
// address: 0x3c3330
// body: available
// range: 0x3c3330-0x3c3443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c3330(uint *param_1,uint *param_2,long param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  float fVar3;
  float fVar4;
  ulong uVar5;
  ulong uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  ulong uVar10;
  ulong uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  float fVar16;
  undefined8 uVar17;
  uint6 uVar18;
  uint6 uVar19;
  undefined1 auVar20 [14];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  
  if (param_3 != 0) {
    uVar6 = param_3 * 2 - 2;
    if ((uVar6 < 6) ||
       ((uVar6 = (uVar6 >> 1) + 1, param_2 < (uint *)((long)param_1 + uVar6 * 2) &&
        (param_1 < param_2 + uVar6)))) {
      puVar7 = param_1;
      puVar9 = param_2;
    }
    else {
      uVar10 = uVar6 & 0xfffffffffffffffc;
      puVar7 = (uint *)((long)param_1 + uVar10 * 2);
      puVar9 = param_2 + uVar10;
      uVar11 = uVar10;
      puVar8 = param_1;
      do {
        uVar17 = *(undefined8 *)puVar8;
        uVar11 = uVar11 - 4;
        uVar12 = (ushort)uVar17;
        uVar13 = (ushort)((ulong)uVar17 >> 0x10);
        uVar14 = (ushort)((ulong)uVar17 >> 0x20);
        uVar15 = (ushort)((ulong)uVar17 >> 0x30);
        uVar18 = CONCAT15((char)((ulong)uVar17 >> 0x18),(uint5)(ushort)((uVar12 >> 8 & 0x7c) << 8))
                 & 0x7cffffffffff;
        auVar20._0_10_ = CONCAT19((byte)((ulong)uVar17 >> 0x28) & 0x7c,(unkuint9)uVar18);
        auVar20._10_3_ = 0;
        auVar20[0xd] = (byte)((ulong)uVar17 >> 0x38) & 0x7c;
        auVar21._0_4_ = -(uint)((int)uVar18 == 0);
        auVar21._4_4_ = -(uint)((short)(uVar18 >> 0x20) == 0);
        auVar21._8_4_ = -(uint)((short)(auVar20._0_10_ >> 0x40) == 0);
        auVar21._12_4_ = -(uint)(auVar20._12_2_ == 0);
        fVar23 = (float)(((uint)uVar17 & 0xffff) << 0xd | 0x70000000) * 1.92593e-34;
        fVar24 = (float)((uint)uVar13 << 0xd | 0x70000000) * 1.92593e-34;
        fVar25 = (float)((uint)uVar14 << 0xd | 0x70000000) * 1.92593e-34;
        fVar26 = (float)((uint)uVar15 << 0xd | 0x70000000) * 1.92593e-34;
        fVar16 = (float)CONCAT13(0x3f,(uint3)(uVar13 & 0x7fff)) + -0.5;
        fVar3 = (float)CONCAT13(0x3f,(uint3)(uVar14 & 0x7fff)) + -0.5;
        fVar4 = (float)CONCAT13(0x3f,(uint3)(uVar15 & 0x7fff)) + -0.5;
        uVar5 = CONCAT44((int)(short)uVar13,(int)(short)uVar12) >> 0x18 & 0xffffffff80;
        uVar18 = (uint6)(CONCAT17((char)(uVar5 >> 0x20),(uint7)(uint)(uVar5 << 0x18)) >> 0x10) &
                 0x80ffffffffff;
        uVar5 = CONCAT44((int)(short)uVar15,(int)(short)uVar14) >> 0x18 & 0xffffffff80;
        uVar19 = (uint6)(CONCAT17((char)(uVar5 >> 0x20),(uint7)(uint)(uVar5 << 0x18)) >> 0x10) &
                 0x80ffffffffff;
        auVar1._4_4_ = fVar24;
        auVar1._0_4_ = fVar23;
        auVar1._8_4_ = fVar25;
        auVar1._12_4_ = fVar26;
        auVar2[4] = SUB41(fVar16,0);
        auVar2._0_4_ = (float)CONCAT13(0x3f,(uint3)(uVar12 & 0x7fff)) + -0.5;
        auVar2[5] = (char)((uint)fVar16 >> 8);
        auVar2[6] = (char)((uint)fVar16 >> 0x10);
        auVar2[7] = (char)((uint)fVar16 >> 0x18);
        auVar2[8] = SUB41(fVar3,0);
        auVar2[9] = (char)((uint)fVar3 >> 8);
        auVar2[10] = (char)((uint)fVar3 >> 0x10);
        auVar2[0xb] = (char)((uint)fVar3 >> 0x18);
        auVar2[0xc] = SUB41(fVar4,0);
        auVar2[0xd] = (char)((uint)fVar4 >> 8);
        auVar2[0xe] = (char)((uint)fVar4 >> 0x10);
        auVar2[0xf] = (char)((uint)fVar4 >> 0x18);
        auVar22._4_4_ = fVar24;
        auVar22._0_4_ = fVar23;
        auVar22._8_4_ = fVar25;
        auVar22._12_4_ = fVar26;
        auVar22 = auVar22 ^ (auVar1 ^ auVar2) & auVar21;
        *(ulong *)(param_2 + 2) =
             CONCAT17((byte)(uVar19 >> 0x28) | auVar22[0xf],
                      CONCAT16(auVar22[0xe],
                               CONCAT15(auVar22[0xd],
                                        CONCAT14(auVar22[0xc],
                                                 CONCAT13((byte)(uVar19 >> 8) | auVar22[0xb],
                                                          auVar22._8_3_)))));
        *(ulong *)param_2 =
             CONCAT17((byte)(uVar18 >> 0x28) | auVar22[7],
                      CONCAT16(auVar22[6],
                               CONCAT15(auVar22[5],
                                        CONCAT14(auVar22[4],
                                                 CONCAT13((byte)(uVar18 >> 8) | auVar22[3],
                                                          auVar22._0_3_)))));
        param_2 = param_2 + 4;
        puVar8 = puVar8 + 2;
      } while (uVar11 != 0);
      if (uVar6 == uVar10) {
        return;
      }
    }
    do {
      puVar8 = (uint *)((long)puVar7 + 2);
      uVar12 = (ushort)*puVar7;
      fVar16 = (float)((int)(short)uVar12 & 0x7fffU | 0x3f000000) + -0.5;
      if ((uVar12 & 0x7c00) != 0) {
        fVar16 = (float)(((int)(short)uVar12 & 0x7fffU) << 0xd | 0x70000000) * 1.92593e-34;
      }
      *puVar9 = (int)(short)uVar12 & 0x80000000U | (uint)fVar16;
      puVar7 = puVar8;
      puVar9 = puVar9 + 1;
    } while ((uint *)((long)param_1 + param_3 * 2) != puVar8);
  }
  return;
}

