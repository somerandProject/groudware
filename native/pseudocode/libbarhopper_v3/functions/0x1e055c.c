// rea decompile_all
// name: FUN_001e055c
// address: 0x1e055c
// body: available
// range: 0x1e055c-0x1e0697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001e055c(long param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  ulong *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int *local_58 [3];
  undefined4 local_38 [2];
  
  if (*(ulong *)(param_1 + 8) < 0x18) {
    uVar1 = 0;
  }
  else {
    for (lVar5 = 0; lVar5 != 0x18; lVar5 = lVar5 + 1) {
      auVar6 = FUN_001e0698(param_1,lVar5);
      uVar4 = *auVar6._0_8_;
      auVar7 = FUN_001e0698(param_1,lVar5);
      puVar2 = auVar7._0_8_;
      if (((uint)lVar5 & 1) == (uint)((auVar6._8_8_ & uVar4) != 0)) {
        uVar4 = *puVar2 & (auVar7._8_8_ ^ 0xffffffffffffffff);
      }
      else {
        uVar4 = *puVar2 | auVar7._8_8_;
      }
      *puVar2 = uVar4;
    }
    local_38[0] = 0;
    FUN_001bc35c(local_58,3,local_38);
    uVar3 = thunk_FUN_001c9474();
    FUN_001c9d70(local_38,uVar3);
    uVar4 = FUN_001e06cc(param_1,1,local_38,local_58);
    uVar3 = FUN_001ab8ec(local_38);
    uVar1 = 0;
    if ((uVar4 & 1) != 0) {
      if (*local_58[0] == 1) {
        uVar1 = FUN_001e08cc(uVar3,param_2,param_3);
      }
      else if (*local_58[0] == 0) {
        uVar1 = FUN_001e0754(uVar3,param_2,param_3);
      }
      else {
        uVar1 = 0;
      }
    }
    FUN_001ab3e8(local_58);
  }
  return uVar1 & 1;
}

