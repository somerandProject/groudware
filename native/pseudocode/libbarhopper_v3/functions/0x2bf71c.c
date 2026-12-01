// rea decompile_all
// name: FUN_002bf71c
// address: 0x2bf71c
// body: available
// range: 0x2bf71c-0x2bfbdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_002bf71c(long *param_1,ulong param_2)

{
  undefined4 *puVar1;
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
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  ulong uVar39;
  long lVar40;
  long lVar41;
  ulong uVar42;
  ulong uVar43;
  ulong uVar44;
  long lVar45;
  long lVar46;
  long lVar47;
  long lVar48;
  long lVar49;
  ulong uVar50;
  ulong uVar51;
  ulong uVar52;
  ulong uVar53;
  ulong uVar54;
  long lVar55;
  ulong uVar56;
  ulong uVar57;
  undefined4 uVar58;
  undefined4 uVar60;
  undefined1 auVar59 [16];
  
  uVar39 = param_1[6];
  uVar50 = (ulong)*(uint *)(param_1 + 7);
  uVar52 = (ulong)*(uint *)((long)param_1 + 0x3c);
  uVar51 = param_1[8];
  uVar2 = (ulong)*(uint *)(param_1 + 9);
  uVar3 = (ulong)*(uint *)((long)param_1 + 0x4c);
  lVar48 = param_1[3];
  lVar4 = param_1[4];
  cVar5 = *(char *)((long)param_1 + 0x89);
  cVar6 = *(char *)((long)param_1 + 0x8a);
  lVar47 = param_1[0xc];
  if ((char)param_1[0x11] == '\0') {
    auVar13._8_8_ = 0;
    auVar13._0_8_ = uVar39;
    auVar29._8_8_ = 0;
    auVar29._0_8_ = param_2;
    lVar41 = SUB168(auVar13 * auVar29,8) + uVar39 * ((long)param_2 >> 0x3f);
    lVar46 = ((param_2 - lVar41 >> (uVar50 & 0x3f)) + lVar41 >> (uVar52 & 0x3f)) * lVar48;
    uVar42 = param_2 - lVar46;
    auVar14._8_8_ = 0;
    auVar14._0_8_ = uVar51;
    auVar30._8_8_ = 0;
    auVar30._0_8_ = uVar42;
    lVar41 = SUB168(auVar14 * auVar30,8) + uVar51 * ((long)uVar42 >> 0x3f);
    uVar43 = (uVar42 - lVar41 >> (uVar2 & 0x3f)) + lVar41 >> (uVar3 & 0x3f);
    lVar40 = uVar43 * lVar4;
    lVar41 = lVar40;
    if (cVar5 != '\0') {
      lVar41 = (param_1[1] + ~uVar43) * lVar4;
    }
    uVar42 = uVar42 - lVar40;
    if (cVar6 != '\0') {
      uVar42 = param_1[2] + ~uVar42;
    }
    uVar43 = param_2 + 1;
    auVar15._8_8_ = 0;
    auVar15._0_8_ = uVar39;
    auVar31._8_8_ = 0;
    auVar31._0_8_ = uVar43;
    lVar40 = SUB168(auVar15 * auVar31,8) + uVar39 * ((long)uVar43 >> 0x3f);
    lVar45 = ((uVar43 - lVar40 >> (uVar50 & 0x3f)) + lVar40 >> (uVar52 & 0x3f)) * lVar48;
    uVar43 = uVar43 - lVar45;
    auVar16._8_8_ = 0;
    auVar16._0_8_ = uVar51;
    auVar32._8_8_ = 0;
    auVar32._0_8_ = uVar43;
    lVar40 = SUB168(auVar16 * auVar32,8) + uVar51 * ((long)uVar43 >> 0x3f);
    uVar44 = (uVar43 - lVar40 >> (uVar2 & 0x3f)) + lVar40 >> (uVar3 & 0x3f);
    lVar49 = uVar44 * lVar4;
    lVar40 = lVar49;
    if (cVar5 != '\0') {
      lVar40 = (param_1[1] + ~uVar44) * lVar4;
    }
    uVar43 = uVar43 - lVar49;
    if (cVar6 != '\0') {
      uVar43 = param_1[2] + ~uVar43;
    }
    uVar44 = param_2 + 2;
    lVar41 = lVar41 + lVar46 + uVar42;
    auVar17._8_8_ = 0;
    auVar17._0_8_ = uVar39;
    auVar33._8_8_ = 0;
    auVar33._0_8_ = uVar44;
    lVar46 = SUB168(auVar17 * auVar33,8) + uVar39 * ((long)uVar44 >> 0x3f);
    lVar46 = ((uVar44 - lVar46 >> (uVar50 & 0x3f)) + lVar46 >> (uVar52 & 0x3f)) * lVar48;
    uVar44 = uVar44 - lVar46;
    auVar18._8_8_ = 0;
    auVar18._0_8_ = uVar51;
    auVar34._8_8_ = 0;
    auVar34._0_8_ = uVar44;
    lVar49 = SUB168(auVar18 * auVar34,8) + uVar51 * ((long)uVar44 >> 0x3f);
    uVar42 = (uVar44 - lVar49 >> (uVar2 & 0x3f)) + lVar49 >> (uVar3 & 0x3f);
    lVar49 = uVar42 * lVar4;
    if (cVar5 == '\0') {
      uVar58 = *(undefined4 *)(lVar47 + lVar41 * 4);
      lVar55 = lVar49;
    }
    else {
      lVar55 = (param_1[1] + ~uVar42) * lVar4;
      uVar58 = *(undefined4 *)(lVar47 + lVar41 * 4);
    }
    uVar44 = uVar44 - lVar49;
    if (cVar6 != '\0') {
      uVar44 = param_1[2] + ~uVar44;
    }
    param_2 = param_2 + 3;
    lVar41 = lVar55 + lVar46 + uVar44;
    auVar19._8_8_ = 0;
    auVar19._0_8_ = uVar39;
    auVar35._8_8_ = 0;
    auVar35._0_8_ = param_2;
    lVar46 = SUB168(auVar19 * auVar35,8) + uVar39 * ((long)param_2 >> 0x3f);
    lVar48 = ((param_2 - lVar46 >> (uVar50 & 0x3f)) + lVar46 >> (uVar52 & 0x3f)) * lVar48;
    param_2 = param_2 - lVar48;
    auVar20._8_8_ = 0;
    auVar20._0_8_ = uVar51;
    auVar36._8_8_ = 0;
    auVar36._0_8_ = param_2;
    lVar46 = SUB168(auVar20 * auVar36,8) + uVar51 * ((long)param_2 >> 0x3f);
    uVar50 = (param_2 - lVar46 >> (uVar2 & 0x3f)) + lVar46 >> (uVar3 & 0x3f);
    puVar1 = (undefined4 *)(lVar47 + (lVar40 + lVar45 + uVar43) * 4);
    lVar46 = uVar50 * lVar4;
    if (cVar5 == '\0') {
      uVar60 = *puVar1;
      param_2 = param_2 - lVar46;
    }
    else {
      uVar60 = *puVar1;
      param_2 = param_2 - lVar46;
      lVar46 = (param_1[1] + ~uVar50) * lVar4;
    }
  }
  else {
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar39;
    auVar23._8_8_ = 0;
    auVar23._0_8_ = param_2;
    lVar41 = SUB168(auVar7 * auVar23,8) + uVar39 * ((long)param_2 >> 0x3f);
    uVar43 = (param_2 - lVar41 >> (uVar50 & 0x3f)) + lVar41 >> (uVar52 & 0x3f);
    uVar42 = param_2 - uVar43 * lVar48;
    auVar8._8_8_ = 0;
    auVar8._0_8_ = uVar51;
    auVar24._8_8_ = 0;
    auVar24._0_8_ = uVar42;
    lVar41 = SUB168(auVar8 * auVar24,8) + uVar51 * ((long)uVar42 >> 0x3f);
    lVar40 = *param_1;
    uVar44 = (uVar42 - lVar41 >> (uVar2 & 0x3f)) + lVar41 >> (uVar3 & 0x3f);
    lVar46 = uVar44 * lVar4;
    lVar41 = lVar46;
    if (cVar5 != '\0') {
      lVar41 = (param_1[1] + ~uVar44) * lVar4;
    }
    uVar42 = uVar42 - lVar46;
    if (cVar6 != '\0') {
      uVar42 = param_1[2] + ~uVar42;
    }
    uVar44 = param_2 + 1;
    auVar9._8_8_ = 0;
    auVar9._0_8_ = uVar39;
    auVar25._8_8_ = 0;
    auVar25._0_8_ = uVar44;
    lVar46 = SUB168(auVar9 * auVar25,8) + uVar39 * ((long)uVar44 >> 0x3f);
    uVar53 = (uVar44 - lVar46 >> (uVar50 & 0x3f)) + lVar46 >> (uVar52 & 0x3f);
    uVar44 = uVar44 - uVar53 * lVar48;
    auVar10._8_8_ = 0;
    auVar10._0_8_ = uVar51;
    auVar26._8_8_ = 0;
    auVar26._0_8_ = uVar44;
    lVar46 = SUB168(auVar10 * auVar26,8) + uVar51 * ((long)uVar44 >> 0x3f);
    uVar56 = (uVar44 - lVar46 >> (uVar2 & 0x3f)) + lVar46 >> (uVar3 & 0x3f);
    lVar46 = uVar56 * lVar4;
    lVar45 = lVar46;
    if (cVar5 != '\0') {
      lVar45 = (param_1[1] + ~uVar56) * lVar4;
    }
    uVar44 = uVar44 - lVar46;
    if (cVar6 != '\0') {
      uVar44 = param_1[2] + ~uVar44;
    }
    uVar56 = param_2 + 2;
    auVar11._8_8_ = 0;
    auVar11._0_8_ = uVar39;
    auVar27._8_8_ = 0;
    auVar27._0_8_ = uVar56;
    lVar46 = SUB168(auVar11 * auVar27,8) + uVar39 * ((long)uVar56 >> 0x3f);
    uVar54 = (uVar56 - lVar46 >> (uVar50 & 0x3f)) + lVar46 >> (uVar52 & 0x3f);
    uVar56 = uVar56 - uVar54 * lVar48;
    auVar12._8_8_ = 0;
    auVar12._0_8_ = uVar51;
    auVar28._8_8_ = 0;
    auVar28._0_8_ = uVar56;
    lVar46 = SUB168(auVar12 * auVar28,8) + uVar51 * ((long)uVar56 >> 0x3f);
    uVar57 = (uVar56 - lVar46 >> (uVar2 & 0x3f)) + lVar46 >> (uVar3 & 0x3f);
    lVar46 = uVar57 * lVar4;
    if (cVar5 == '\0') {
      lVar49 = lVar46;
    }
    else {
      lVar49 = (param_1[1] + ~uVar57) * lVar4;
    }
    uVar58 = *(undefined4 *)(lVar47 + (lVar41 + (lVar40 + ~uVar43) * lVar48 + uVar42) * 4);
    uVar56 = uVar56 - lVar46;
    if (cVar6 != '\0') {
      uVar56 = param_1[2] + ~uVar56;
    }
    param_2 = param_2 + 3;
    lVar41 = lVar49 + (lVar40 + ~uVar54) * lVar48 + uVar56;
    auVar21._8_8_ = 0;
    auVar21._0_8_ = uVar39;
    auVar37._8_8_ = 0;
    auVar37._0_8_ = param_2;
    lVar46 = SUB168(auVar21 * auVar37,8) + uVar39 * ((long)param_2 >> 0x3f);
    uVar52 = (param_2 - lVar46 >> (uVar50 & 0x3f)) + lVar46 >> (uVar52 & 0x3f);
    param_2 = param_2 - uVar52 * lVar48;
    auVar22._8_8_ = 0;
    auVar22._0_8_ = uVar51;
    auVar38._8_8_ = 0;
    auVar38._0_8_ = param_2;
    lVar46 = SUB168(auVar22 * auVar38,8) + uVar51 * ((long)param_2 >> 0x3f);
    uVar50 = (param_2 - lVar46 >> (uVar2 & 0x3f)) + lVar46 >> (uVar3 & 0x3f);
    lVar49 = uVar50 * lVar4;
    if (cVar5 == '\0') {
      lVar46 = lVar49;
    }
    else {
      lVar46 = (param_1[1] + ~uVar50) * lVar4;
    }
    uVar60 = *(undefined4 *)(lVar47 + (lVar45 + (lVar40 + ~uVar53) * lVar48 + uVar44) * 4);
    param_2 = param_2 - lVar49;
    lVar48 = (lVar40 + ~uVar52) * lVar48;
  }
  if (cVar6 != '\0') {
    param_2 = param_1[2] + ~param_2;
  }
  auVar59._8_4_ = *(undefined4 *)(lVar47 + lVar41 * 4);
  auVar59._12_4_ = *(undefined4 *)(lVar47 + (lVar46 + lVar48 + param_2) * 4);
  auVar59._4_4_ = uVar60;
  auVar59._0_4_ = uVar58;
  return auVar59;
}

