// rea decompile_all
// name: FUN_00246e0c
// address: 0x246e0c
// body: available
// range: 0x246e0c-0x246f33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00246e0c(undefined8 param_1,long param_2,int param_3,long *param_4,undefined8 param_5,
                 undefined8 param_6)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined8 uVar4;
  uint *puVar5;
  undefined8 local_b0 [11];
  uint *local_58;
  uint *puStack_50;
  undefined8 local_48;
  
  local_58 = (uint *)0x0;
  puStack_50 = (uint *)0x0;
  local_48 = 0;
  if (param_3 == 3) {
LAB_00246e50:
    uVar4 = 2;
    local_b0[0] = 0x200000001;
  }
  else {
    if (param_3 != 0x10) {
      if (param_3 != 9) goto LAB_00246f14;
      goto LAB_00246e50;
    }
    memcpy(local_b0,&DAT_00145ecc,0x54);
    uVar4 = 0x15;
  }
  FUN_001b14cc(&local_58,local_b0,uVar4);
  puVar3 = puStack_50;
  if ((-1 < (int)*(uint *)(*param_4 + 4)) &&
     (*(int *)(*(long *)(param_2 + 0x10) + (ulong)*(uint *)(*param_4 + 4) * 0x70) == 1)) {
    for (puVar5 = local_58; puVar3 != puVar5; puVar5 = puVar5 + 1) {
      uVar1 = *puVar5;
      if ((((-1 < (int)uVar1) && ((int)uVar1 < *(int *)*param_4)) &&
          (uVar1 = ((int *)*param_4)[(ulong)uVar1 + 1], -1 < (int)uVar1)) &&
         (iVar2 = *(int *)(*(long *)(param_2 + 0x10) + (ulong)uVar1 * 0x70),
         iVar2 == 9 || iVar2 == 3)) {
        FUN_00244d50(param_6);
      }
    }
  }
LAB_00246f14:
  FUN_001ab3e8(&local_58);
  return;
}

