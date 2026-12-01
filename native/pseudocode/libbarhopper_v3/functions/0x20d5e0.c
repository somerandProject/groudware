// rea decompile_all
// name: FUN_0020d5e0
// address: 0x20d5e0
// body: available
// range: 0x20d5e0-0x20d647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0020d5e0(long param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  
  uVar7 = *(long *)(param_1 + 0x50) - *(long *)(param_1 + 0x48);
  if ((uVar7 < *(ulong *)(param_1 + 0x18)) && (uVar6 = *(ulong *)(param_1 + 0x58), 0x20 < uVar6)) {
    fVar8 = (float)uVar7;
    do {
      bVar4 = 0x41 < uVar6;
      uVar6 = uVar6 >> 1;
      fVar9 = *(float *)(param_1 + 0x24) * (float)uVar6;
      bVar1 = false;
      bVar2 = true;
      bVar3 = false;
      if (bVar4) {
        bVar1 = false;
        bVar2 = false;
        bVar3 = true;
        if (!NAN(fVar9) && !NAN(fVar8)) {
          bVar1 = fVar9 < fVar8;
          bVar2 = fVar9 == fVar8;
          bVar3 = false;
        }
      }
    } while (!bVar2 && bVar1 == bVar3);
    FUN_0020d648(param_1);
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  *(undefined1 *)(param_1 + 0x28) = 0;
  return uVar5;
}

