// rea decompile_all
// name: FUN_00248994
// address: 0x248994
// body: available
// range: 0x248994-0x248caf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00248994(long param_1,undefined4 param_2,long *param_3)

{
  long *plVar1;
  uint uVar2;
  size_t __n;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  char *pcVar6;
  code *pcVar7;
  int *piVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  undefined4 local_70;
  undefined4 local_6c;
  void *local_68;
  long lStack_60;
  
  lVar4 = *(long *)(param_1 + 8);
  lVar11 = *(long *)(lVar4 + 0x10);
  lVar12 = (long)*(int *)(*param_3 + 4);
  piVar8 = *(int **)(lVar11 + lVar12 * 0x70 + 0x10);
  uVar9 = ((uint *)param_3[5])[1];
  iVar3 = *piVar8;
  if (((int)uVar9 < 0) && (uVar9 = iVar3 + uVar9, (int)uVar9 < 0)) {
    pcVar7 = *(code **)(lVar4 + 0x28);
    pcVar6 = "axis >= 0";
    uVar5 = 0x503;
  }
  else if ((int)uVar9 < iVar3 + -1) {
    uVar2 = *(uint *)param_3[5];
    if (uVar2 == piVar8[(ulong)uVar9 + 1]) {
      if (uVar2 == *(uint *)param_3[1]) {
        plVar1 = (long *)(lVar11 + lVar12 * 0x70 + 0x10);
        uVar10 = (ulong)uVar9;
        FUN_001bdb2c(&local_68);
        if (uVar9 != 0) {
          memmove(local_68,(void *)(*plVar1 + 4),uVar10 << 2);
        }
        *(int *)((long)local_68 + uVar10 * 4) =
             *(int *)(*plVar1 + 4 + (long)(int)uVar9 * 4 + 4) * *(int *)(*plVar1 + 4 + uVar10 * 4);
        piVar8 = (int *)*plVar1;
        __n = (long)piVar8 + (((long)*piVar8 * 4 + 4) - (long)(piVar8 + uVar10 + 3));
        if (__n != 0) {
          memmove((void *)((long)local_68 + uVar10 * 4 + 4),piVar8 + uVar10 + 3,__n);
        }
        iVar3 = FUN_002449b4(param_1,*(undefined4 *)(*param_3 + 4),0,4);
        if ((iVar3 == 0) &&
           (iVar3 = FUN_002449a4(param_1,local_68,(ulong)(lStack_60 - (long)local_68) >> 2),
           iVar3 == 0)) {
          local_6c = 0xffffffff;
          piVar8 = (int *)(lVar11 + lVar12 * 0x70);
          iVar3 = *piVar8;
          fVar13 = (float)piVar8[6];
          fVar14 = 1.0;
          if (fVar13 != 0.0 || iVar3 != 3 && iVar3 != 9) {
            fVar14 = fVar13;
          }
          iVar3 = FUN_00249798(fVar14,param_1,iVar3,(ulong)(lStack_60 - (long)local_68) >> 2,
                               local_68,*(undefined4 *)(lVar11 + lVar12 * 0x70 + 0x1c),&local_6c,0);
          if ((iVar3 == 0) && (iVar3 = FUN_002491c4(param_1,0x16,param_2), iVar3 == 0)) {
            local_70 = local_6c;
            FUN_001ca644(param_1 + 0x30,&local_70);
            iVar3 = FUN_00244800(param_1,uVar9);
            if ((iVar3 == 0) && (iVar3 = FUN_00244800(param_1,uVar2), iVar3 == 0)) {
              lVar4 = 0;
              do {
                if ((ulong)(uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU)) * 4 == lVar4) {
                  iVar3 = FUN_002491c4(param_1,0x57,param_2);
                  break;
                }
                iVar3 = FUN_00244c84(param_1,*(undefined4 *)(param_3[1] + lVar4 + 4),4);
                lVar4 = lVar4 + 4;
              } while (iVar3 == 0);
            }
          }
        }
        FUN_001ab3e8(&local_68);
        return iVar3;
      }
      pcVar7 = *(code **)(lVar4 + 0x28);
      pcVar6 = "num_splits == node->outputs->size";
      uVar5 = 0x507;
    }
    else {
      pcVar7 = *(code **)(lVar4 + 0x28);
      pcVar6 = "num_splits == input_tensor.dims->data[axis]";
      uVar5 = 0x506;
    }
  }
  else {
    pcVar7 = *(code **)(lVar4 + 0x28);
    pcVar6 = "axis < (input_tensor.dims->size - 1)";
    uVar5 = 0x504;
  }
  (*pcVar7)(lVar4,"%s:%d %s was not true.",
            "third_party/tensorflow/lite/delegates/nnapi/nnapi_delegate.cc",uVar5,pcVar6);
  return 1;
}

