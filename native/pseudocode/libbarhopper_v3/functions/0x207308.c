// rea decompile_all
// name: FUN_00207308
// address: 0x207308
// body: available
// range: 0x207308-0x2073e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00207308(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  ulong uVar4;
  uint *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  
  uVar4 = FUN_001f90a4(param_2,param_1 + 2);
  if ((uVar4 & 1) == 0) {
    bVar3 = true;
  }
  else {
    puVar5 = (uint *)FUN_001f8dc8(param_1 + 2);
    uVar2 = *puVar5;
    lVar8 = 0;
    for (uVar4 = 0; ((ulong)uVar2 & 0xffffff) != uVar4; uVar4 = uVar4 + 1) {
      puVar1 = *(uint **)(puVar5 + 2);
      if ((char)puVar5[1] != '\0') {
        puVar1 = puVar5 + 2;
      }
      uVar6 = FUN_0020766c(param_1,*(undefined8 *)(param_1[2] + 8),(long)puVar1 + lVar8,param_2);
      if ((uVar6 & 1) != 0) {
        uVar7 = (**(code **)(*(long *)*param_1 + 0x18))
                          ((long *)*param_1,*(undefined4 *)((long)puVar1 + lVar8));
        uVar6 = FUN_00207894(param_3,uVar7);
        if ((uVar6 & 1) == 0) break;
      }
      lVar8 = lVar8 + 0x10;
    }
    bVar3 = ((ulong)uVar2 & 0xffffff) <= uVar4;
  }
  return bVar3;
}

