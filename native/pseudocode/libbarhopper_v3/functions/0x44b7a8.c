// rea decompile_all
// name: FUN_0044b7a8
// address: 0x44b7a8
// body: available
// range: 0x44b7a8-0x44b8d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0044b7a8(ulong *param_1,ulong param_2,undefined8 *param_3,long param_4)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  uVar2 = *param_1;
  if (uVar2 == param_2) {
    if (param_4 == 0) {
      puVar4 = (undefined8 *)FUN_004855e0(0x18);
      uVar5 = *param_3;
      uVar3 = param_3[2];
      puVar4[1] = param_3[1];
      *puVar4 = uVar5;
      puVar4[2] = uVar3;
      FUN_001aa10c(param_3);
      uVar2 = (ulong)puVar4 | 6;
    }
    else {
      auVar6 = thunk_FUN_0044ec4c(param_4,0x18,0);
      puVar4 = auVar6._0_8_;
      *auVar6._8_8_ = (ulong)puVar4;
      auVar6._8_8_[1] = (ulong)&LAB_001b6f1c;
      uVar5 = *param_3;
      uVar3 = param_3[2];
      puVar4[1] = param_3[1];
      *puVar4 = uVar5;
      puVar4[2] = uVar3;
      FUN_001aa10c(param_3);
      uVar2 = (ulong)puVar4 | 5;
    }
    *param_1 = uVar2;
    return puVar4;
  }
  puVar4 = (undefined8 *)(uVar2 & 0xfffffffffffffff8);
  if ((uVar2 & 7) == 1) {
    uVar5 = param_3[1];
    uVar3 = *param_3;
    puVar4[2] = param_3[2];
    puVar4[1] = uVar5;
    *puVar4 = uVar3;
    FUN_001aa10c(param_3);
    puVar1 = (undefined8 *)FUN_0044ed88(param_4,puVar4,&LAB_001b6f1c);
    *param_1 = (ulong)puVar4 | 5;
  }
  else {
    puVar1 = (undefined8 *)FUN_001bc7d0(puVar4,param_3);
  }
  return puVar1;
}

