// rea decompile_all
// name: FUN_0024bbf0
// address: 0x24bbf0
// body: available
// range: 0x24bbf0-0x24bcc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0024bbf0(undefined4 param_1,long *param_2,undefined4 param_3,undefined8 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 *param_7)

{
  ulong uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 local_50 [4];
  ulong local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_24;
  
  local_38 = param_5;
  uStack_34 = param_3;
  local_30 = param_4;
  local_28 = param_1;
  local_24 = param_6;
  iVar2 = (**(code **)(*param_2 + 0x38))(param_2[5],&local_38);
  if (iVar2 == 0) {
    uVar3 = (**(code **)(param_2[2] + 8))();
    local_50[0] = uVar3;
    FUN_001ca644(param_2 + 9,local_50);
    uVar4 = 0;
    if (param_7 != (undefined4 *)0x0) {
      *param_7 = uVar3;
    }
  }
  else {
    FUN_0024558c(local_50);
    uVar1 = (ulong)local_50 | 1;
    if (((byte)local_50[0] & 1) != 0) {
      uVar1 = local_40;
    }
    (**(code **)(param_2[1] + 0x28))
              (param_2[1],"NN API returned error %s at line %d while %s.\n",uVar1,0x6ac,
               "adding operand");
    *(int *)param_2[0xc] = iVar2;
    FUN_00485e08(local_50);
    uVar4 = 1;
  }
  return uVar4;
}

