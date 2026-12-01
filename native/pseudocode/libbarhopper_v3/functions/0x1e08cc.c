// rea decompile_all
// name: FUN_001e08cc
// address: 0x1e08cc
// body: available
// range: 0x1e08cc-0x1e09d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001e08cc(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  bool bVar4;
  int iVar5;
  undefined1 auVar6 [16];
  ulong local_70 [3];
  ulong local_58;
  ulong uStack_50;
  long local_48 [3];
  
  local_70[0] = local_70[0] & 0xffffffff00000000;
  FUN_001bc35c(local_48,0x23,local_70);
  uVar2 = thunk_FUN_001c9474();
  FUN_001c9d70(local_70,uVar2);
  uVar3 = FUN_001e06cc(param_2,0x11,local_70,local_48);
  FUN_001ab8ec(local_70);
  bVar4 = false;
  if ((uVar3 & 1) != 0) {
    iVar5 = 0;
    local_58 = 0;
    uStack_50 = 0;
    for (uVar3 = 0; uVar3 != 0x10; uVar3 = uVar3 + 1) {
      uVar1 = *(uint *)(local_48[0] + uVar3 * 4);
      if (0xff < uVar1) goto LAB_001e09ac;
      local_70[1] = 0;
      local_70[0] = (ulong)uVar1;
      auVar6 = FUN_001e0b8c(local_70,iVar5);
      iVar5 = iVar5 + 8;
      uStack_50 = uStack_50 | auVar6._8_8_;
      local_58 = local_58 | auVar6._0_8_;
    }
    FUN_001e0bec(local_70,&local_58);
    FUN_001e0b70(local_70[0] & 0xff);
    FUN_00485e08(local_70);
LAB_001e09ac:
    bVar4 = 0xf < uVar3;
  }
  FUN_001ab3e8(local_48);
  return bVar4;
}

