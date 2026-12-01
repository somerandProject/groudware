// rea decompile_all
// name: FUN_0043d2b0
// address: 0x43d2b0
// body: available
// range: 0x43d2b0-0x43d36f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043d2b0(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar11 = uVar2 - uVar1 >> 2;
  lVar4 = FUN_00443298(uVar11 & 0xffffffff);
  if ((int)uVar11 != 0) {
    uVar2 = (long)((uVar2 - uVar1) * 0x40000000) >> 0x20;
    if (uVar2 < 2) {
      uVar2 = 1;
    }
    if ((uVar2 < 8) || ((lVar4 + 4U < uVar1 + uVar2 * 4 && (uVar1 < uVar2 * 4 + lVar4 + 4)))) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar2 & 0xfffffffffffffff8;
      puVar8 = (undefined8 *)(uVar1 + 0x10);
      puVar9 = (undefined8 *)(lVar4 + 0x14);
      uVar10 = uVar11;
      do {
        puVar3 = puVar8 + -1;
        uVar12 = puVar8[-2];
        uVar14 = puVar8[1];
        uVar13 = *puVar8;
        puVar8 = puVar8 + 4;
        uVar10 = uVar10 - 8;
        puVar9[-1] = *puVar3;
        puVar9[-2] = uVar12;
        puVar9[1] = uVar14;
        *puVar9 = uVar13;
        puVar9 = puVar9 + 4;
      } while (uVar10 != 0);
      if (uVar2 == uVar11) {
        return;
      }
    }
    lVar5 = uVar2 - uVar11;
    puVar6 = (undefined4 *)(uVar11 * 4 + lVar4);
    puVar7 = (undefined4 *)(uVar1 + uVar11 * 4);
    do {
      puVar6 = puVar6 + 1;
      lVar5 = lVar5 + -1;
      *puVar6 = *puVar7;
      puVar7 = puVar7 + 1;
    } while (lVar5 != 0);
  }
  return;
}

