// rea decompile_all
// name: FUN_0027951c
// address: 0x27951c
// body: available
// range: 0x27951c-0x279777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0027951c(long param_1,long param_2)

{
  long lVar1;
  undefined4 *puVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  code *pcVar8;
  undefined8 in_stack_ffffffffffffff40;
  undefined4 uVar9;
  uint local_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  long local_50;
  long local_48;
  int *local_40;
  long local_38;
  
  uVar9 = (undefined4)((ulong)in_stack_ffffffffffffff40 >> 0x20);
  lVar1 = *(long *)(param_2 + 0x20);
  puVar2 = *(undefined4 **)(param_2 + 0x28);
  uVar4 = FUN_003d9114(param_1,param_2,0,&local_38);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  uVar4 = FUN_003d9114(param_1,param_2,1,&local_40);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  uVar4 = FUN_003d9114(param_1,param_2,2,&local_48);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  uVar4 = FUN_003d9114(param_1,param_2,3,&local_50);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  lVar5 = FUN_003d91b4(param_1,param_2,4);
  if (lVar5 == 0) {
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/basic_rnn.cc",
               0x128,"hidden_state != nullptr");
  }
  else {
    uVar4 = FUN_003d9270(param_1,param_2,0,&local_58);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    iVar3 = *local_40;
    if ((iVar3 == 9) || (iVar3 == 3)) {
      uVar4 = FUN_003d935c(param_1,param_2,0,&uStack_60);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      uVar4 = FUN_003d935c(param_1,param_2,1,&local_68);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      uVar4 = FUN_003d935c(param_1,param_2,2,&uStack_70);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      uVar4 = FUN_003d935c(param_1,param_2,3,&local_78);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      local_8c = FUN_003d935c(param_1,param_2,4,&uStack_80);
      if ((local_8c == 0) && (local_8c = FUN_003d935c(param_1,param_2,5,&local_88), local_8c == 0))
      {
        FUN_002793e8(local_38,local_40,local_48,local_50,puVar2,uStack_60,local_68,uStack_70,lVar5,
                     local_58,uStack_80,local_78,local_88,lVar1 + 4);
      }
      return (ulong)local_8c;
    }
    if (iVar3 == 1) {
      if (local_48 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined8 *)(local_48 + 8);
      }
      if (local_50 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(undefined8 *)(local_50 + 8);
      }
      FUN_003b374c(*(undefined8 *)(local_38 + 8),*(undefined8 *)(local_40 + 2),uVar6,uVar7,
                   *(undefined4 *)(*(long *)(local_38 + 0x10) + 8),
                   *(undefined4 *)(*(long *)(local_40 + 4) + 4),
                   *(undefined4 *)(*(long *)(local_38 + 0x10) + 4),
                   (*(int **)(local_58 + 0x10))[**(int **)(local_58 + 0x10)],CONCAT44(uVar9,*puVar2)
                   ,*(undefined8 *)(lVar5 + 8),*(undefined8 *)(local_58 + 8));
      return 0;
    }
    pcVar8 = *(code **)(param_1 + 0x28);
    uVar6 = FUN_004436ec();
    (*pcVar8)(param_1,"Type %s not currently supported.",uVar6);
  }
  return 1;
}

