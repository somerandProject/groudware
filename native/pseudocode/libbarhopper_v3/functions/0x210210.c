// rea decompile_all
// name: FUN_00210210
// address: 0x210210
// body: available
// range: 0x210210-0x210373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00210210(long *param_1,long *param_2,long *param_3,long *param_4)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  long local_58;
  long local_50;
  undefined8 local_48;
  
  local_48 = 0;
  local_58 = 0;
  local_50 = 0;
  FUN_001ce3a4(&local_58,param_3[1] - *param_3 >> 2);
  lVar4 = *param_3;
  for (lVar7 = param_3[1] - lVar4; lVar7 != 0; lVar7 = lVar7 + -8) {
    FUN_001bc3bc(&local_58,lVar4);
    FUN_001bc3bc(&local_58,lVar4 + 4);
    lVar4 = lVar4 + 8;
  }
  thunk_FUN_0020db50(local_58,local_50);
  uVar3 = thunk_FUN_0020db68(local_58,local_50);
  FUN_002006e4(&local_58,uVar3,local_50);
  FUN_001bdad0(param_4,(param_2[1] - *param_2) / 0x18);
  FUN_0020e170(param_1,local_50 - local_58 >> 2);
  lVar4 = 0;
  for (uVar5 = 0; uVar5 < (ulong)(local_50 - local_58 >> 2); uVar5 = uVar5 + 1) {
    puVar6 = (undefined8 *)(*param_2 + (long)*(int *)(local_58 + uVar5 * 4) * 0x18);
    uVar8 = puVar6[1];
    uVar3 = *puVar6;
    puVar1 = (undefined8 *)(*param_1 + lVar4);
    lVar4 = lVar4 + 0x18;
    puVar1[2] = puVar6[2];
    puVar1[1] = uVar8;
    *puVar1 = uVar3;
    *(int *)(*param_4 + (long)*(int *)(local_58 + uVar5 * 4) * 4) = (int)uVar5;
  }
  piVar2 = (int *)*param_3;
  for (lVar4 = param_3[1] - (long)piVar2; lVar4 != 0; lVar4 = lVar4 + -8) {
    *piVar2 = *(int *)(*param_4 + (long)*piVar2 * 4);
    piVar2[1] = *(int *)(*param_4 + (long)piVar2[1] * 4);
    piVar2 = piVar2 + 2;
  }
  FUN_00213b14();
  return;
}

