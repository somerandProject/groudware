// rea decompile_all
// name: FUN_002c1b10
// address: 0x2c1b10
// body: available
// range: 0x2c1b10-0x2c1d7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_002c1b10(long *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  char cVar5;
  char cVar6;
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
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  ulong uVar23;
  long lVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  long lVar31;
  long lVar32;
  ulong uVar33;
  undefined8 uVar34;
  undefined1 auVar35 [16];
  
  uVar23 = param_1[6];
  uVar33 = (ulong)*(uint *)(param_1 + 7);
  uVar2 = (ulong)*(uint *)((long)param_1 + 0x3c);
  uVar30 = param_1[8];
  uVar1 = (ulong)*(uint *)(param_1 + 9);
  uVar3 = (ulong)*(uint *)((long)param_1 + 0x4c);
  lVar32 = param_1[3];
  lVar4 = param_1[4];
  cVar5 = *(char *)((long)param_1 + 0x89);
  cVar6 = *(char *)((long)param_1 + 0x8a);
  lVar29 = param_1[0xc];
  if ((char)param_1[0x11] == '\0') {
    auVar11._8_8_ = 0;
    auVar11._0_8_ = uVar23;
    auVar19._8_8_ = 0;
    auVar19._0_8_ = param_2;
    lVar24 = SUB168(auVar11 * auVar19,8) + uVar23 * ((long)param_2 >> 0x3f);
    lVar28 = ((param_2 - lVar24 >> (uVar33 & 0x3f)) + lVar24 >> (uVar2 & 0x3f)) * lVar32;
    uVar25 = param_2 - lVar28;
    auVar12._8_8_ = 0;
    auVar12._0_8_ = uVar30;
    auVar20._8_8_ = 0;
    auVar20._0_8_ = uVar25;
    lVar24 = SUB168(auVar12 * auVar20,8) + uVar30 * ((long)uVar25 >> 0x3f);
    uVar26 = (uVar25 - lVar24 >> (uVar1 & 0x3f)) + lVar24 >> (uVar3 & 0x3f);
    lVar31 = uVar26 * lVar4;
    lVar24 = lVar31;
    if (cVar5 != '\0') {
      lVar24 = (param_1[1] + ~uVar26) * lVar4;
    }
    uVar25 = uVar25 - lVar31;
    if (cVar6 != '\0') {
      uVar25 = param_1[2] + ~uVar25;
    }
    param_2 = param_2 + 1;
    lVar28 = lVar24 + lVar28 + uVar25;
    auVar13._8_8_ = 0;
    auVar13._0_8_ = uVar23;
    auVar21._8_8_ = 0;
    auVar21._0_8_ = param_2;
    lVar24 = SUB168(auVar13 * auVar21,8) + uVar23 * ((long)param_2 >> 0x3f);
    lVar24 = ((param_2 - lVar24 >> (uVar33 & 0x3f)) + lVar24 >> (uVar2 & 0x3f)) * lVar32;
    param_2 = param_2 - lVar24;
    auVar14._8_8_ = 0;
    auVar14._0_8_ = uVar30;
    auVar22._8_8_ = 0;
    auVar22._0_8_ = param_2;
    lVar32 = SUB168(auVar14 * auVar22,8) + uVar30 * ((long)param_2 >> 0x3f);
    uVar33 = (param_2 - lVar32 >> (uVar1 & 0x3f)) + lVar32 >> (uVar3 & 0x3f);
    lVar32 = uVar33 * lVar4;
    if (cVar5 == '\0') {
      uVar34 = *(undefined8 *)(lVar29 + lVar28 * 8);
      param_2 = param_2 - lVar32;
      lVar31 = lVar32;
    }
    else {
      lVar31 = (param_1[1] + ~uVar33) * lVar4;
      uVar34 = *(undefined8 *)(lVar29 + lVar28 * 8);
      param_2 = param_2 - lVar32;
    }
  }
  else {
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar23;
    auVar15._8_8_ = 0;
    auVar15._0_8_ = param_2;
    lVar24 = SUB168(auVar7 * auVar15,8) + uVar23 * ((long)param_2 >> 0x3f);
    uVar26 = (param_2 - lVar24 >> (uVar33 & 0x3f)) + lVar24 >> (uVar2 & 0x3f);
    uVar25 = param_2 - uVar26 * lVar32;
    auVar8._8_8_ = 0;
    auVar8._0_8_ = uVar30;
    auVar16._8_8_ = 0;
    auVar16._0_8_ = uVar25;
    lVar24 = SUB168(auVar8 * auVar16,8) + uVar30 * ((long)uVar25 >> 0x3f);
    uVar27 = (uVar25 - lVar24 >> (uVar1 & 0x3f)) + lVar24 >> (uVar3 & 0x3f);
    lVar28 = uVar27 * lVar4;
    lVar24 = lVar28;
    if (cVar5 != '\0') {
      lVar24 = (param_1[1] + ~uVar27) * lVar4;
    }
    uVar25 = uVar25 - lVar28;
    if (cVar6 != '\0') {
      uVar25 = param_1[2] + ~uVar25;
    }
    param_2 = param_2 + 1;
    lVar28 = lVar24 + (*param_1 + ~uVar26) * lVar32 + uVar25;
    auVar9._8_8_ = 0;
    auVar9._0_8_ = uVar23;
    auVar17._8_8_ = 0;
    auVar17._0_8_ = param_2;
    lVar24 = SUB168(auVar9 * auVar17,8) + uVar23 * ((long)param_2 >> 0x3f);
    uVar33 = (param_2 - lVar24 >> (uVar33 & 0x3f)) + lVar24 >> (uVar2 & 0x3f);
    param_2 = param_2 - uVar33 * lVar32;
    lVar24 = *param_1 + ~uVar33;
    auVar10._8_8_ = 0;
    auVar10._0_8_ = uVar30;
    auVar18._8_8_ = 0;
    auVar18._0_8_ = param_2;
    lVar31 = SUB168(auVar10 * auVar18,8) + uVar30 * ((long)param_2 >> 0x3f);
    uVar33 = (param_2 - lVar31 >> (uVar1 & 0x3f)) + lVar31 >> (uVar3 & 0x3f);
    lVar31 = uVar33 * lVar4;
    if (cVar5 == '\0') {
      uVar34 = *(undefined8 *)(lVar29 + lVar28 * 8);
      param_2 = param_2 - lVar31;
      lVar24 = lVar24 * lVar32;
    }
    else {
      uVar34 = *(undefined8 *)(lVar29 + lVar28 * 8);
      param_2 = param_2 - lVar31;
      lVar24 = lVar24 * lVar32;
      lVar31 = (param_1[1] + ~uVar33) * lVar4;
    }
  }
  if (cVar6 != '\0') {
    param_2 = param_1[2] + ~param_2;
  }
  auVar35._8_8_ = *(undefined8 *)(lVar29 + (lVar31 + lVar24 + param_2) * 8);
  auVar35._0_8_ = uVar34;
  return auVar35;
}

