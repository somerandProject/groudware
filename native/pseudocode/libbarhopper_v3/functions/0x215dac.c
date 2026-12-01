// rea decompile_all
// name: FUN_00215dac
// address: 0x215dac
// body: available
// range: 0x215dac-0x215e5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00215dac(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  uint *puVar3;
  bool bVar4;
  ulong uVar5;
  uint *puVar6;
  long lVar7;
  
  uVar5 = FUN_001f90a4(param_2,param_1 + 0x10);
  if ((uVar5 & 1) == 0) {
    bVar4 = false;
  }
  else {
    puVar6 = (uint *)FUN_001f8dc8(param_1 + 0x10);
    lVar1 = ((ulong)*puVar6 & 0xffffff) * 0x10 + 0x10;
    lVar7 = 0;
    do {
      lVar2 = lVar7 + 0x10;
      if (lVar1 == lVar2) break;
      puVar3 = *(uint **)(puVar6 + 2);
      if ((char)puVar6[1] != '\0') {
        puVar3 = puVar6 + 2;
      }
      uVar5 = FUN_0020766c(param_1,*(undefined8 *)(*(long *)(param_1 + 0x10) + 8),
                           (long)puVar3 + lVar7,param_2);
      lVar7 = lVar2;
    } while ((uVar5 & 1) == 0);
    bVar4 = lVar1 != lVar2;
  }
  return bVar4;
}

