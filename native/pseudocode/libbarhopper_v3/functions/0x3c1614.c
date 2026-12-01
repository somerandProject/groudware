// rea decompile_all
// name: FUN_003c1614
// address: 0x3c1614
// body: available
// range: 0x3c1614-0x3c1853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003c1614(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5,undefined8 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [8];
  undefined4 *local_68;
  
  iVar3 = FUN_003c144c();
  uStack_74 = *param_5;
  local_78 = *param_4;
  local_68 = &uStack_74;
  lVar4 = FUN_00250094(*param_6,&uStack_74,&DAT_001469ea,&local_68,auStack_70);
  iVar1 = *(int *)(lVar4 + 0x14);
  local_68 = &local_78;
  lVar4 = FUN_00250094(*param_6,&local_78,&DAT_001469ea,&local_68,auStack_70);
  if (iVar1 < *(int *)(lVar4 + 0x14)) {
    uVar2 = *param_4;
    *param_4 = *param_5;
    *param_5 = uVar2;
    uStack_74 = *param_4;
    local_78 = *param_3;
    local_68 = &uStack_74;
    lVar4 = FUN_00250094(*param_6,&uStack_74,&DAT_001469ea,&local_68,auStack_70);
    iVar1 = *(int *)(lVar4 + 0x14);
    local_68 = &local_78;
    lVar4 = FUN_00250094(*param_6,&local_78,&DAT_001469ea,&local_68,auStack_70);
    if (iVar1 < *(int *)(lVar4 + 0x14)) {
      uVar2 = *param_3;
      *param_3 = *param_4;
      *param_4 = uVar2;
      uStack_74 = *param_3;
      local_78 = *param_2;
      local_68 = &uStack_74;
      lVar4 = FUN_00250094(*param_6,&uStack_74,&DAT_001469ea,&local_68,auStack_70);
      iVar1 = *(int *)(lVar4 + 0x14);
      local_68 = &local_78;
      lVar4 = FUN_00250094(*param_6,&local_78,&DAT_001469ea,&local_68,auStack_70);
      if (iVar1 < *(int *)(lVar4 + 0x14)) {
        uVar2 = *param_2;
        *param_2 = *param_3;
        *param_3 = uVar2;
        uStack_74 = *param_2;
        local_78 = *param_1;
        local_68 = &uStack_74;
        lVar4 = FUN_00250094(*param_6,&uStack_74,&DAT_001469ea,&local_68,auStack_70);
        iVar1 = *(int *)(lVar4 + 0x14);
        local_68 = &local_78;
        lVar4 = FUN_00250094(*param_6,&local_78,&DAT_001469ea,&local_68,auStack_70);
        if (iVar1 < *(int *)(lVar4 + 0x14)) {
          uVar2 = *param_1;
          iVar3 = iVar3 + 4;
          *param_1 = *param_2;
          *param_2 = uVar2;
        }
        else {
          iVar3 = iVar3 + 3;
        }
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

