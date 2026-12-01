// rea decompile_all
// name: FUN_003c144c
// address: 0x3c144c
// body: available
// range: 0x3c144c-0x3c1613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003c144c(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                undefined8 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [8];
  undefined4 *local_58;
  
  iVar3 = FUN_003c11c8();
  uStack_6c = *param_4;
  local_70 = *param_3;
  local_58 = &uStack_6c;
  lVar4 = FUN_00250094(*param_5,&uStack_6c,&DAT_001469ea,&local_58,auStack_68);
  iVar1 = *(int *)(lVar4 + 0x14);
  local_58 = &local_70;
  lVar4 = FUN_00250094(*param_5,&local_70,&DAT_001469ea,&local_58,auStack_68);
  if (iVar1 < *(int *)(lVar4 + 0x14)) {
    uVar2 = *param_3;
    *param_3 = *param_4;
    *param_4 = uVar2;
    uStack_6c = *param_3;
    local_70 = *param_2;
    local_58 = &uStack_6c;
    lVar4 = FUN_00250094(*param_5,&uStack_6c,&DAT_001469ea,&local_58,auStack_68);
    iVar1 = *(int *)(lVar4 + 0x14);
    local_58 = &local_70;
    lVar4 = FUN_00250094(*param_5,&local_70,&DAT_001469ea,&local_58,auStack_68);
    if (iVar1 < *(int *)(lVar4 + 0x14)) {
      uVar2 = *param_2;
      *param_2 = *param_3;
      *param_3 = uVar2;
      uStack_6c = *param_2;
      local_70 = *param_1;
      local_58 = &uStack_6c;
      lVar4 = FUN_00250094(*param_5,&uStack_6c,&DAT_001469ea,&local_58,auStack_68);
      iVar1 = *(int *)(lVar4 + 0x14);
      local_58 = &local_70;
      lVar4 = FUN_00250094(*param_5,&local_70,&DAT_001469ea,&local_58,auStack_68);
      if (iVar1 < *(int *)(lVar4 + 0x14)) {
        uVar2 = *param_1;
        iVar3 = iVar3 + 3;
        *param_1 = *param_2;
        *param_2 = uVar2;
      }
      else {
        iVar3 = iVar3 + 2;
      }
    }
    else {
      iVar3 = iVar3 + 1;
    }
  }
  return iVar3;
}

