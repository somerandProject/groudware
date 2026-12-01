// rea decompile_all
// name: FUN_0023486c
// address: 0x23486c
// body: available
// range: 0x23486c-0x23494f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x23494c to 0x235310 FUN_00235310 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023486c(ulong *param_1,ulong *param_2,ulong param_3,ulong param_4)

{
  ulong *puVar1;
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
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  
  uVar12 = 0;
  if (param_3 != 0) {
    for (; 3 < param_3; param_3 = param_3 - 4) {
      uVar13 = *param_1;
      uVar17 = param_1[1];
      uVar14 = *param_2;
      uVar15 = uVar13 + uVar12;
      uVar16 = uVar14 * param_4;
      *param_1 = uVar15 + uVar16;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar14;
      auVar7._8_8_ = 0;
      auVar7._0_8_ = param_4;
      uVar14 = (ulong)CARRY8(uVar13,uVar12) + SUB168(auVar2 * auVar7,8) +
               (ulong)CARRY8(uVar15,uVar16);
      auVar3._8_8_ = 0;
      auVar3._0_8_ = param_2[1];
      auVar8._8_8_ = 0;
      auVar8._0_8_ = param_4;
      uVar13 = param_2[1] * param_4;
      uVar12 = uVar13 + uVar17;
      param_1[1] = uVar12 + uVar14;
      uVar15 = param_1[2];
      uVar13 = SUB168(auVar3 * auVar8,8) + (ulong)CARRY8(uVar13,uVar17) +
               (ulong)CARRY8(uVar12,uVar14);
      uVar17 = param_2[2] * param_4;
      uVar12 = uVar17 + uVar15;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = param_2[2];
      auVar9._8_8_ = 0;
      auVar9._0_8_ = param_4;
      param_1[2] = uVar12 + uVar13;
      puVar1 = param_2 + 3;
      uVar13 = SUB168(auVar4 * auVar9,8) + (ulong)CARRY8(uVar17,uVar15) +
               (ulong)CARRY8(uVar12,uVar13);
      param_2 = param_2 + 4;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = *puVar1;
      auVar10._8_8_ = 0;
      auVar10._0_8_ = param_4;
      uVar12 = *puVar1 * param_4;
      uVar15 = uVar12 + param_1[3];
      uVar12 = SUB168(auVar5 * auVar10,8) + (ulong)CARRY8(uVar12,param_1[3]) +
               (ulong)CARRY8(uVar15,uVar13);
      param_1[3] = uVar15 + uVar13;
      param_1 = param_1 + 4;
    }
    for (uVar15 = 0; param_3 != uVar15; uVar15 = uVar15 + 1) {
      uVar13 = param_1[uVar15] + uVar12;
      auVar6._8_8_ = 0;
      auVar6._0_8_ = param_2[uVar15];
      auVar11._8_8_ = 0;
      auVar11._0_8_ = param_4;
      uVar17 = param_2[uVar15] * param_4;
      uVar12 = (ulong)CARRY8(param_1[uVar15],uVar12) + SUB168(auVar6 * auVar11,8) +
               (ulong)CARRY8(uVar13,uVar17);
      param_1[uVar15] = uVar13 + uVar17;
    }
  }
  FUN_00235310();
  return;
}

