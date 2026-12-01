// rea decompile_all
// name: FUN_0039fb18
// address: 0x39fb18
// body: available
// range: 0x39fb18-0x39fd2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0039fb18(long param_1,long param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  code *pcVar5;
  long lVar6;
  uint local_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  int *local_40;
  undefined8 local_38;
  
  uVar4 = *(undefined8 *)(param_2 + 0x28);
  uVar2 = FUN_003d9114(param_1,param_2,0,&local_38);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  uVar2 = FUN_003d9114(param_1,param_2,1,&local_40);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  uVar2 = FUN_003d9114(param_1,param_2,2,&uStack_48);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  uVar2 = FUN_003d9114(param_1,param_2,3,&local_50);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  lVar3 = FUN_003d91b4(param_1,param_2,4);
  if (lVar3 == 0) {
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s was not true.",
               "third_party/tensorflow/lite/kernels/unidirectional_sequence_rnn.cc",0x174,
               "hidden_state != nullptr");
  }
  else {
    uVar2 = FUN_003d9270(param_1,param_2,0,&local_58);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    iVar1 = *local_40;
    if ((iVar1 == 9) || (iVar1 == 3)) {
      lVar6 = *(long *)(param_2 + 0x20);
      uVar2 = FUN_003d935c(param_1,param_2,0,&uStack_60);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_003d935c(param_1,param_2,1,&local_68);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_003d935c(param_1,param_2,2,&uStack_70);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_003d935c(param_1,param_2,3,&local_78);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      local_8c = FUN_003d935c(param_1,param_2,4,&uStack_80);
      if ((local_8c == 0) && (local_8c = FUN_003d935c(param_1,param_2,5,&local_88), local_8c == 0))
      {
        FUN_0039f69c(local_38,local_40,uStack_48,local_50,uVar4,uStack_60,local_68,uStack_70,lVar3,
                     local_58,uStack_80,local_78,local_88,lVar6 + 4);
      }
      return (ulong)local_8c;
    }
    if (iVar1 == 1) {
      FUN_0039f37c(local_38,local_40,uStack_48,local_50,uVar4,lVar3,local_58);
      return 0;
    }
    pcVar5 = *(code **)(param_1 + 0x28);
    uVar4 = FUN_004436ec();
    (*pcVar5)(param_1,"Type %d not currently supported.",uVar4);
  }
  return 1;
}

