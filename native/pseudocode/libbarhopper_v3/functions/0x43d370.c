// rea decompile_all
// name: FUN_0043d370
// address: 0x43d370
// body: available
// range: 0x43d370-0x43d427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043d370(int param_1,ulong param_2)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  lVar2 = FUN_00443298();
  if (param_1 != 0) {
    uVar3 = (ulong)param_1;
    if (uVar3 < 2) {
      uVar3 = 1;
    }
    if ((uVar3 < 8) || ((lVar2 + 4U < param_2 + uVar3 * 4 && (param_2 < uVar3 * 4 + lVar2 + 4)))) {
      uVar5 = 0;
    }
    else {
      uVar5 = uVar3 & 0xfffffffffffffff8;
      puVar8 = (undefined8 *)(param_2 + 0x10);
      puVar9 = (undefined8 *)(lVar2 + 0x14);
      uVar10 = uVar5;
      do {
        puVar1 = puVar8 + -1;
        uVar11 = puVar8[-2];
        uVar13 = puVar8[1];
        uVar12 = *puVar8;
        puVar8 = puVar8 + 4;
        uVar10 = uVar10 - 8;
        puVar9[-1] = *puVar1;
        puVar9[-2] = uVar11;
        puVar9[1] = uVar13;
        *puVar9 = uVar12;
        puVar9 = puVar9 + 4;
      } while (uVar10 != 0);
      if (uVar3 == uVar5) {
        return;
      }
    }
    lVar4 = uVar3 - uVar5;
    puVar7 = (undefined4 *)(uVar5 * 4 + lVar2);
    puVar6 = (undefined4 *)(param_2 + uVar5 * 4);
    do {
      puVar7 = puVar7 + 1;
      lVar4 = lVar4 + -1;
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
    } while (lVar4 != 0);
  }
  return;
}

