// rea decompile_all
// name: FUN_0043cc7c
// address: 0x43cc7c
// body: available
// range: 0x43cc7c-0x43cd8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0043cc7c(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long local_58;
  long lStack_50;
  long local_48;
  long lStack_40;
  long *local_38;
  
  puVar3 = (undefined8 *)param_1[1];
  if (puVar3 < (undefined8 *)param_1[2]) {
    if (param_2 == puVar3) {
      uVar6 = *param_3;
      uVar5 = param_3[3];
      uVar4 = param_3[2];
      param_2[1] = param_3[1];
      *param_2 = uVar6;
      param_2[3] = uVar5;
      param_2[2] = uVar4;
      param_1[1] = (long)(param_2 + 4);
    }
    else {
      FUN_0043d098(param_1,param_2,puVar3,param_2 + 4);
      puVar3 = param_3;
      if ((param_2 <= param_3) && (puVar3 = param_3 + 4, (undefined8 *)param_1[1] <= param_3)) {
        puVar3 = param_3;
      }
      uVar4 = *(undefined8 *)((long)puVar3 + 0xc);
      uVar6 = puVar3[1];
      uVar5 = *puVar3;
      *(undefined8 *)((long)param_2 + 0x14) = *(undefined8 *)((long)puVar3 + 0x14);
      *(undefined8 *)((long)param_2 + 0xc) = uVar4;
      param_2[1] = uVar6;
      *param_2 = uVar5;
    }
  }
  else {
    lVar1 = FUN_001cc348(param_1,((long)puVar3 - *param_1 >> 5) + 1);
    local_38 = param_1 + 2;
    lVar2 = *param_1;
    if (lVar1 == 0) {
      local_58 = 0;
    }
    else {
      local_58 = FUN_001acdbc(local_38,lVar1);
    }
    lStack_50 = local_58 + ((long)param_2 - lVar2 >> 5) * 0x20;
    lStack_40 = local_58 + lVar1 * 0x20;
    local_48 = lStack_50;
    FUN_0043d0d8(&local_58,param_3);
    param_2 = (undefined8 *)FUN_001c75f8(param_1,&local_58,param_2);
    FUN_0043c008(&local_58);
  }
  return param_2;
}

