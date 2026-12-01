// rea decompile_all
// name: FUN_001c290c
// address: 0x1c290c
// body: available
// range: 0x1c290c-0x1c2a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c290c(long *param_1,ulong param_2,uint param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long local_78;
  uint local_70;
  long local_68;
  undefined4 local_60;
  long local_58;
  uint local_50;
  long local_48;
  long local_40;
  long lStack_38;
  
  uVar2 = param_1[1];
  if (uVar2 < param_2) {
    uVar4 = param_2 - uVar2;
    if ((ulong)(param_1[2] * 0x40) < uVar4 || param_1[2] * 0x40 - uVar4 < uVar2) {
      local_48 = 0;
      local_40 = 0;
      lStack_38 = 0;
      uVar1 = FUN_001c216c(param_1);
      FUN_001c1ad0(&local_48,uVar1);
      uVar2 = param_1[1];
      local_40 = uVar2 + uVar4;
      local_68 = local_48;
      local_60 = 0;
      FUN_001c2a1c(&local_58,*param_1,0,*param_1 + (uVar2 >> 3 & 0x1ffffffffffffff8),uVar2 & 0x3f,
                   &local_68);
      lVar3 = *param_1;
      *param_1 = local_48;
      lVar6 = param_1[2];
      lVar5 = param_1[1];
      param_1[2] = lStack_38;
      param_1[1] = local_40;
      local_48 = lVar3;
      local_40 = lVar5;
      lStack_38 = lVar6;
      FUN_001c1bd4(&local_48);
    }
    else {
      local_50 = (uint)uVar2 & 0x3f;
      local_58 = *param_1 + (uVar2 >> 3 & 0x1ffffffffffffff8);
      param_1[1] = param_2;
    }
    local_78 = local_58;
    local_70 = local_50;
    FUN_001c2a68(&local_78,uVar4,param_3 & 1);
  }
  else {
    param_1[1] = param_2;
  }
  return;
}

