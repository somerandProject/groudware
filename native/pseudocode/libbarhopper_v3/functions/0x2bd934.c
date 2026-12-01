// rea decompile_all
// name: FUN_002bd934
// address: 0x2bd934
// body: available
// range: 0x2bd934-0x2bdabf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002bd934(undefined4 param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  code *pcVar4;
  int *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar1 = *(long *)(param_3 + 0x20);
  lVar2 = *(long *)(param_3 + 0x28);
  uVar3 = FUN_003d9270(param_2,param_3,0,&local_38);
  if (((((int)uVar3 == 0) && (uVar3 = FUN_003d9114(param_2,param_3,0,&uStack_48), (int)uVar3 == 0))
      && (uVar3 = FUN_003d9114(param_2,param_3,1,&local_50), (int)uVar3 == 0)) &&
     (uVar3 = FUN_003d9114(param_2,param_3,2,&local_58), (int)uVar3 == 0)) {
    FUN_003d90c8(param_2,param_3,3);
    if (*(char *)(lVar1 + 0x14) == '\0') {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_003d9310(param_2,param_3,*(undefined4 *)(lVar1 + 0x10));
    }
    if ((*(int *)(local_38 + 0x20) != 4) ||
       (uVar3 = FUN_002bbe50(param_2,lVar1,lVar2,uStack_48,local_50,local_58,uVar3), (int)uVar3 == 0
       )) {
      if ((1 < *(int *)(lVar2 + 0x18)) ||
         ((1 < *(int *)(lVar2 + 0x14) || (1 < *(int *)(lVar2 + 0x10))))) {
        param_1 = 0;
      }
      if (*local_58 == 1) {
        FUN_002bc9d4(param_1,param_2);
        uVar3 = 0;
      }
      else {
        pcVar4 = *(code **)(param_2 + 0x28);
        uVar3 = FUN_004436ec();
        (*pcVar4)(param_2,"Type %s currently not supported.",uVar3);
        uVar3 = 1;
      }
    }
  }
  return uVar3;
}

