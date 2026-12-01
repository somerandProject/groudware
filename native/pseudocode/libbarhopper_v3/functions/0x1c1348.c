// rea decompile_all
// name: FUN_001c1348
// address: 0x1c1348
// body: available
// range: 0x1c1348-0x1c1453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001c1348(long param_1,uint *param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_w21;
  long lVar4;
  
  uVar3 = *param_2;
  if (uVar3 == 0) {
    uVar2 = 1;
  }
  else {
    if ((uVar3 & 0x6ef) == 0) {
      uVar2 = uVar3 >> 0xb & 1;
    }
    else {
      uVar2 = 1;
    }
    if ((uVar3 & 0x1110) == 0) goto LAB_001c1398;
  }
  if (*(int *)(param_1 + 0x38) == 0) {
    uVar3 = 0;
    for (lVar4 = 0; lVar4 != 0xc; lVar4 = lVar4 + 4) {
      uVar1 = FUN_001c1480();
      if ((uVar1 & 1) != 0) {
        uVar3 = unaff_w21 | uVar3;
      }
    }
    return uVar3;
  }
LAB_001c1398:
  if (((uVar3 >> 0xf & 1) == 0) || (*(int *)(param_1 + 0x38) != 2)) {
    if ((uVar2 == 0) || (*(int *)(param_1 + 0x38) != 1)) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      for (lVar4 = 0; lVar4 != 0x28; lVar4 = lVar4 + 4) {
        uVar1 = FUN_001c1480();
        if ((uVar1 & 1) != 0) {
          uVar3 = unaff_w21 | uVar3;
        }
      }
    }
  }
  else {
    uVar3 = 0;
    for (lVar4 = 0; lVar4 != 4; lVar4 = lVar4 + 4) {
      uVar1 = FUN_001c1480();
      if ((uVar1 & 1) != 0) {
        uVar3 = unaff_w21 | uVar3;
      }
    }
  }
  return uVar3;
}

