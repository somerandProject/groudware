// rea decompile_all
// name: FUN_00438518
// address: 0x438518
// body: available
// range: 0x438518-0x43863b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00438518(long param_1,long param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  bool bVar3;
  undefined8 *puVar4;
  long lVar5;
  int iVar6;
  long local_48;
  code *local_40;
  code *local_38;
  long local_28;
  
  if (*(char *)(param_1 + 0x98) == '\0') goto LAB_004385f4;
  FUN_00435ed8(&local_48);
  lVar5 = local_48;
  if (local_48 == 0) {
LAB_004385d4:
    iVar6 = 0;
    bVar3 = true;
    lVar5 = local_48;
  }
  else {
    local_48 = 0;
    local_28 = lVar5;
    local_38 = local_40;
    plVar1 = *(long **)(param_2 + 0x18);
    if (plVar1 < *(long **)(param_2 + 0x20)) {
      *plVar1 = lVar5;
      plVar1[2] = (long)&PTR_FUN_00497210;
      plVar1[3] = (long)local_40;
      plVar1[6] = (long)(plVar1 + 2);
      *(long **)(param_2 + 0x18) = plVar1 + 8;
      iVar6 = FUN_0043463c(param_2,*plVar1);
    }
    else {
      FUN_00435808(param_2 + 0x10,&local_28,&local_38);
      iVar6 = FUN_0043463c(param_2,*(undefined8 *)(*(long *)(param_2 + 0x18) + -0x40));
    }
    if (iVar6 == 0) goto LAB_004385d4;
    bVar3 = false;
    lVar5 = local_48;
  }
  local_48 = 0;
  if (lVar5 != 0) {
    local_48 = 0;
    (*local_40)();
  }
  if (!bVar3) {
    return iVar6;
  }
LAB_004385f4:
  puVar2 = *(undefined8 **)(param_1 + 0x20);
  puVar4 = *(undefined8 **)(param_1 + 0x18);
  do {
    if (puVar4 == puVar2) {
      return 0;
    }
    iVar6 = FUN_0043463c(param_2,*puVar4);
    puVar4 = puVar4 + 1;
  } while (iVar6 == 0);
  return iVar6;
}

