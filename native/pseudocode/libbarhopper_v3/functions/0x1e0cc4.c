// rea decompile_all
// name: FUN_001e0cc4
// address: 0x1e0cc4
// body: available
// range: 0x1e0cc4-0x1e0e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e0cc4(ulong param_1,ulong param_2,ulong param_3,ulong param_4,ulong *param_5,
                 undefined1 (*param_6) [16])

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  ulong local_80;
  ulong uStack_78;
  undefined1 local_70 [16];
  
  auVar10._8_8_ = param_2;
  auVar10._0_8_ = param_1;
  bVar1 = param_1 < param_3;
  if (param_2 != param_4) {
    bVar1 = param_2 < param_4;
  }
  if (bVar1) {
    *param_5 = 0;
    param_5[1] = 0;
    local_70 = auVar10;
  }
  else {
    if (param_2 == param_4 && param_3 == param_1) {
      param_5[1] = 0;
      *param_5 = 1;
      *(undefined8 *)*param_6 = 0;
      *(undefined8 *)(*param_6 + 8) = 0;
      return;
    }
    local_80 = param_3;
    uStack_78 = param_4;
    local_70._0_8_ = param_1;
    local_70._8_8_ = param_2;
    iVar2 = FUN_001e0e80(param_1,param_2);
    iVar3 = FUN_001e0e80(param_3,param_4);
    auVar9 = FUN_001e0b8c(&local_80,iVar2 - iVar3);
    uVar5 = 0;
    iVar6 = 0;
    uVar7 = 0;
    while( true ) {
      uVar4 = auVar9._8_8_;
      if (iVar2 - iVar3 < iVar6) break;
      bVar1 = auVar9._0_8_ <= auVar10._0_8_;
      if (auVar10._8_8_ != uVar4) {
        bVar1 = uVar4 <= auVar10._8_8_;
      }
      uVar8 = uVar7 << 1;
      if (bVar1) {
        auVar10 = FUN_001e0bd4(local_70,auVar9._0_8_,uVar4);
        uVar8 = uVar8 | 1;
        local_70 = auVar10;
      }
      uVar5 = uVar7 >> 0x3f | uVar5 << 1;
      auVar9 = auVar9 >> 1;
      iVar6 = iVar6 + 1;
      uVar7 = uVar8;
    }
    *param_5 = uVar7;
    param_5[1] = uVar5;
  }
  *param_6 = local_70;
  return;
}

