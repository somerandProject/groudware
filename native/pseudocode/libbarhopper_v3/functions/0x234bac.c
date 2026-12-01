// rea decompile_all
// name: FUN_00234bac
// address: 0x234bac
// body: available
// range: 0x234bac-0x235183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00234bac(undefined8 param_1,undefined8 param_2,long *param_3)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  long lVar21;
  long lVar22;
  ulong extraout_x8;
  ulong extraout_x8_00;
  long extraout_x9;
  undefined8 extraout_x9_00;
  undefined8 extraout_x9_01;
  undefined8 extraout_x9_02;
  undefined8 extraout_x9_03;
  undefined8 extraout_x9_04;
  long extraout_x10;
  ulong extraout_x10_00;
  ulong uVar23;
  ulong uVar24;
  ulong extraout_x10_01;
  ulong uVar25;
  ulong extraout_x11;
  ulong extraout_x11_00;
  long extraout_x12;
  ulong extraout_x12_00;
  ulong uVar26;
  ulong extraout_x12_01;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  undefined1 auVar31 [16];
  
  auVar31 = FUN_00235184();
  auVar31._8_8_ = auVar31._8_8_;
  *(long *)(auVar31._0_8_ + 0x20) =
       *param_3 * auVar31._8_8_[4] + extraout_x9 + param_3[1] * auVar31._8_8_[3] +
       param_3[2] * auVar31._8_8_[2] + param_3[3] * auVar31._8_8_[1] + param_3[4] * *auVar31._8_8_;
  auVar31 = FUN_002352a8();
  *(undefined8 *)(auVar31._0_8_ + 0x28) = extraout_x9_00;
  auVar31 = FUN_002352dc();
  auVar31._8_8_ = auVar31._8_8_;
  *(undefined8 *)(auVar31._0_8_ + 0x30) = extraout_x9_01;
  *(long *)(auVar31._0_8_ + 0x38) =
       param_3[7] * *auVar31._8_8_ + extraout_x10 + extraout_x12 + param_3[6] * auVar31._8_8_[1] +
       param_3[5] * auVar31._8_8_[2] + param_3[4] * auVar31._8_8_[3] + param_3[3] * auVar31._8_8_[4]
       + param_3[2] * auVar31._8_8_[5] + param_3[1] * auVar31._8_8_[6] + *param_3 * auVar31._8_8_[7]
  ;
  auVar31 = FUN_002352dc();
  *(undefined8 *)(auVar31._0_8_ + 0x40) = extraout_x9_02;
  auVar31 = FUN_002352a8();
  lVar22 = auVar31._8_8_;
  lVar21 = auVar31._0_8_;
  *(undefined8 *)(lVar21 + 0x48) = extraout_x9_03;
  uVar1 = extraout_x11;
  if (CARRY8(extraout_x10_00,extraout_x12_00)) {
    uVar1 = extraout_x11 + 1;
  }
  auVar31._8_8_ = 0;
  auVar31._0_8_ = param_3[3];
  auVar11._8_8_ = 0;
  auVar11._0_8_ = *(ulong *)(lVar22 + 0x38);
  uVar23 = param_3[3] * *(ulong *)(lVar22 + 0x38);
  uVar25 = uVar23 + extraout_x10_00 + extraout_x12_00;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_3[4];
  auVar12._8_8_ = 0;
  auVar12._0_8_ = *(ulong *)(lVar22 + 0x30);
  uVar27 = param_3[4] * *(ulong *)(lVar22 + 0x30);
  uVar24 = SUB168(auVar31 * auVar11,8) + (ulong)CARRY8(uVar23,extraout_x10_00 + extraout_x12_00);
  uVar23 = uVar25 + uVar27;
  uVar27 = SUB168(auVar2 * auVar12,8) + (ulong)CARRY8(uVar25,uVar27);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = param_3[5];
  auVar13._8_8_ = 0;
  auVar13._0_8_ = *(ulong *)(lVar22 + 0x28);
  uVar28 = param_3[5] * *(ulong *)(lVar22 + 0x28);
  uVar25 = extraout_x8;
  if (!CARRY8(uVar1,uVar24)) {
    uVar25 = 1;
  }
  uVar26 = uVar1 + uVar24 + uVar27;
  if (!CARRY8(uVar1 + uVar24,uVar27)) {
    uVar25 = (ulong)CARRY8(uVar1,uVar24);
  }
  uVar1 = uVar23 + uVar28;
  uVar24 = SUB168(auVar3 * auVar13,8) + (ulong)CARRY8(uVar23,uVar28);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_3[6];
  auVar14._8_8_ = 0;
  auVar14._0_8_ = *(ulong *)(lVar22 + 0x20);
  uVar27 = param_3[6] * *(ulong *)(lVar22 + 0x20);
  uVar23 = uVar26 + uVar24;
  if (CARRY8(uVar26,uVar24)) {
    uVar25 = uVar25 + 1;
  }
  uVar24 = uVar1 + uVar27;
  uVar28 = SUB168(auVar4 * auVar14,8) + (ulong)CARRY8(uVar1,uVar27);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = param_3[7];
  auVar15._8_8_ = 0;
  auVar15._0_8_ = *(ulong *)(lVar22 + 0x18);
  uVar27 = param_3[7] * *(ulong *)(lVar22 + 0x18);
  uVar1 = uVar23 + uVar28;
  if (CARRY8(uVar23,uVar28)) {
    uVar25 = uVar25 + 1;
  }
  uVar28 = SUB168(auVar5 * auVar15,8) + (ulong)CARRY8(uVar24,uVar27);
  *(ulong *)(lVar21 + 0x50) = uVar24 + uVar27;
  uVar23 = uVar1 + uVar28;
  if (CARRY8(uVar1,uVar28)) {
    uVar25 = uVar25 + 1;
  }
  auVar6._8_8_ = 0;
  auVar6._0_8_ = param_3[7];
  auVar16._8_8_ = 0;
  auVar16._0_8_ = *(ulong *)(lVar22 + 0x20);
  uVar28 = param_3[7] * *(ulong *)(lVar22 + 0x20);
  uVar1 = uVar28 + uVar23;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = param_3[6];
  auVar17._8_8_ = 0;
  auVar17._0_8_ = *(ulong *)(lVar22 + 0x28);
  uVar26 = param_3[6] * *(ulong *)(lVar22 + 0x28);
  uVar24 = uVar1 + uVar26;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = param_3[5];
  auVar18._8_8_ = 0;
  auVar18._0_8_ = *(ulong *)(lVar22 + 0x30);
  uVar29 = param_3[5] * *(ulong *)(lVar22 + 0x30);
  uVar27 = uVar24 + uVar29;
  auVar9._8_8_ = 0;
  auVar9._0_8_ = param_3[4];
  auVar19._8_8_ = 0;
  auVar19._0_8_ = *(ulong *)(lVar22 + 0x38);
  uVar30 = param_3[4] * *(ulong *)(lVar22 + 0x38);
  *(ulong *)(lVar21 + 0x58) = uVar27 + uVar30;
  *(ulong *)(lVar21 + 0x60) =
       param_3[5] * *(long *)(lVar22 + 0x38) +
       uVar25 + SUB168(auVar6 * auVar16,8) + (ulong)CARRY8(uVar28,uVar23) +
       SUB168(auVar7 * auVar17,8) + (ulong)CARRY8(uVar1,uVar26) +
       SUB168(auVar8 * auVar18,8) + (ulong)CARRY8(uVar24,uVar29) +
       SUB168(auVar9 * auVar19,8) + (ulong)CARRY8(uVar27,uVar30) +
       param_3[6] * *(long *)(lVar22 + 0x30) + param_3[7] * *(long *)(lVar22 + 0x28);
  auVar31 = FUN_00235318();
  lVar21 = auVar31._0_8_;
  *(undefined8 *)(lVar21 + 0x68) = extraout_x9_04;
  uVar25 = *(ulong *)(auVar31._8_8_ + 0x38);
  uVar1 = extraout_x8_00;
  if (!CARRY8(extraout_x11_00,extraout_x10_01)) {
    uVar1 = 1;
  }
  uVar23 = extraout_x11_00 + extraout_x10_01 + extraout_x12_01;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = param_3[7];
  auVar20._8_8_ = 0;
  auVar20._0_8_ = uVar25;
  uVar25 = param_3[7] * uVar25;
  if (!CARRY8(extraout_x11_00 + extraout_x10_01,extraout_x12_01)) {
    uVar1 = (ulong)CARRY8(extraout_x11_00,extraout_x10_01);
  }
  *(ulong *)(lVar21 + 0x70) = uVar25 + uVar23;
  *(ulong *)(lVar21 + 0x78) = uVar1 + SUB168(auVar10 * auVar20,8) + (ulong)CARRY8(uVar25,uVar23);
  return;
}

