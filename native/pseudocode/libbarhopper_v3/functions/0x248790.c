// rea decompile_all
// name: FUN_00248790
// address: 0x248790
// body: available
// range: 0x248790-0x248993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00248790(long param_1,undefined4 param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  ulong uVar7;
  undefined4 *puVar8;
  long lVar9;
  long *plVar10;
  int iVar11;
  undefined4 local_84;
  long local_80;
  long lStack_78;
  undefined4 local_64;
  
  local_64 = 0xffffffff;
  lVar5 = *(long *)(param_1 + 8);
  piVar6 = (int *)*param_3;
  lVar9 = *(long *)(lVar5 + 0x10);
  iVar2 = piVar6[1];
  uVar1 = *(uint *)(param_3[5] + 4);
  plVar10 = (long *)(lVar9 + (long)iVar2 * 0x70 + 0x10);
  if ((int)uVar1 < 0) {
    uVar1 = uVar1 + *(int *)*plVar10 + 1;
  }
  if ((int)uVar1 < *(int *)*plVar10) {
    iVar11 = 0;
    for (lVar5 = 0; lVar5 < *piVar6; lVar5 = lVar5 + 1) {
      iVar4 = *(int *)(*(long *)(*(long *)(*(long *)(param_1 + 8) + 0x10) +
                                 (long)piVar6[lVar5 + 1] * 0x70 + 0x10) + (long)(int)uVar1 * 4 + 4);
      iVar3 = FUN_002449b4(param_1,(long)piVar6[lVar5 + 1],0,4);
      if (iVar3 != 0) {
        return iVar3;
      }
      piVar6 = (int *)*param_3;
      iVar11 = iVar4 + iVar11;
    }
    iVar4 = FUN_00244800(param_1,uVar1);
    if (iVar4 == 0) {
      local_84 = 0;
      FUN_001bc35c(&local_80,(long)*(int *)*plVar10,&local_84);
      for (uVar7 = 0; uVar7 < (ulong)(lStack_78 - local_80 >> 2); uVar7 = uVar7 + 1) {
        iVar4 = iVar11;
        if (uVar1 != uVar7) {
          iVar4 = *(int *)(*plVar10 + uVar7 * 4 + 4);
        }
        *(int *)(local_80 + uVar7 * 4) = iVar4;
      }
      puVar8 = (undefined4 *)(lVar9 + (long)iVar2 * 0x70);
      iVar4 = FUN_00249798(puVar8[6],param_1,*puVar8,(ulong)(lStack_78 - local_80) >> 2,local_80,
                           puVar8[7],&local_64,0);
      if (iVar4 == 0) {
        iVar4 = FUN_002491c4(param_1,2,param_2);
        if (iVar4 == 0) {
          iVar4 = FUN_002497f4(param_1,local_64,*(undefined4 *)(param_3[1] + 4),param_2);
        }
      }
      FUN_001ab3e8(&local_80);
    }
  }
  else {
    (**(code **)(lVar5 + 0x28))
              (lVar5,"%s:%d %s was not true.",
               "third_party/tensorflow/lite/delegates/nnapi/nnapi_delegate.cc",0x4da,
               "axis < input_tensor.dims->size");
    iVar4 = 1;
  }
  return iVar4;
}

