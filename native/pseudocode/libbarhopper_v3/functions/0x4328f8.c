// rea decompile_all
// name: FUN_004328f8
// address: 0x4328f8
// body: available
// range: 0x4328f8-0x432b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004328f8(long param_1,int param_2,uint param_3,undefined8 param_4,ulong param_5,int *param_6
                ,undefined8 param_7,undefined8 *param_8,byte param_9,undefined4 param_10,
                undefined8 param_11)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  ulong uVar6;
  code *pcVar7;
  int *piVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong uVar11;
  long lVar12;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 *puStack_78;
  undefined8 local_70;
  undefined8 local_68;
  
  local_80 = param_7;
  puStack_78 = param_8;
  if (*(int *)(param_1 + 0x20) == 2) {
    pcVar3 = "SetTensorParametersReadWrite is disallowed when graph is immutable.";
LAB_00432930:
    FUN_00430740(param_1,pcVar3);
  }
  else {
    puVar10 = (ulong *)(param_1 + 0x28);
    if ((param_2 < 0) || (uVar11 = (ulong)param_2, *puVar10 <= uVar11)) {
      (**(code **)(param_1 + 0x50))
                (puVar10,"%s:%d %s was not true.","third_party/tensorflow/lite/core/subgraph.cc",
                 0x57d,"tensor_index < context_.tensors_size && tensor_index >= 0");
    }
    else {
      local_88 = 0;
      if ((param_3 < 0x10) && ((1 << (ulong)(param_3 & 0x1f) & 0xc020U) != 0)) {
LAB_00432988:
        if ((param_9 & 1) == 0) {
          uVar4 = 4;
LAB_004329f4:
          lVar12 = *(long *)(param_1 + 0x38);
          uVar2 = FUN_0043d370(param_5 & 0xffffffff,param_6);
          if ((int)local_80 == 1) {
            if (puStack_78 != (undefined8 *)0x0) {
              piVar5 = (int *)*puStack_78;
              if (piVar5 == (int *)0x0) {
                uVar9 = 0;
                uVar6 = 0;
                goto LAB_00432b10;
              }
              piVar8 = (int *)puStack_78[1];
              if (piVar8 != (int *)0x0) {
                if ((*piVar5 == 1) && (*piVar8 == 1)) {
                  uVar6 = (ulong)(uint)piVar5[1];
                  uVar9 = (ulong)(uint)piVar8[1] << 0x20;
                  goto LAB_00432b10;
                }
                goto LAB_00432abc;
              }
            }
            uVar9 = 0;
            uVar6 = 0;
          }
          else {
LAB_00432abc:
            uVar6 = 0;
            uVar9 = 0;
          }
LAB_00432b10:
          FUN_00443520(param_3,param_4,uVar2,uVar9 | uVar6,0,local_88,uVar4,0,param_9 & 1,
                       lVar12 + uVar11 * 0x70);
          lVar12 = lVar12 + uVar11 * 0x70;
          *(undefined8 **)(lVar12 + 0x58) = puStack_78;
          *(undefined8 *)(lVar12 + 0x50) = local_80;
          uVar2 = FUN_0043d370(param_10,param_11);
          *(undefined8 *)(lVar12 + 0x68) = uVar2;
          return 0;
        }
        pcVar3 = "String variable tensor isn\'t supported.";
        goto LAB_00432930;
      }
      local_68 = 1;
      if (param_5 == 0) {
LAB_00432ac8:
        local_70 = 0;
        iVar1 = FUN_0043d4f4(puVar10,param_3,&local_70);
        if (iVar1 != 0) goto LAB_004329c4;
        iVar1 = FUN_0043d93c(local_70,local_68,&local_88);
        if (iVar1 == 0) {
          if ((param_3 < 0x10) && ((1 << (ulong)(param_3 & 0x1f) & 0xc020U) != 0))
          goto LAB_00432988;
          uVar4 = 2;
          if ((param_9 & 1) != 0) {
            uVar4 = 3;
          }
          goto LAB_004329f4;
        }
        pcVar7 = *(code **)(param_1 + 0x50);
        pcVar3 = 
        "third_party/tensorflow/lite/core/subgraph.cc BytesRequired number of bytes overflowed.\n";
      }
      else {
        iVar1 = FUN_0043d93c(1,(long)*param_6,&local_68);
        piVar5 = param_6;
        uVar6 = param_5;
        while (iVar1 == 0) {
          uVar6 = uVar6 - 1;
          piVar5 = piVar5 + 1;
          if (uVar6 == 0) goto LAB_00432ac8;
          iVar1 = FUN_0043d93c(local_68,(long)*piVar5,&local_68);
        }
        pcVar7 = *(code **)(param_1 + 0x50);
        pcVar3 = 
        "third_party/tensorflow/lite/core/subgraph.cc BytesRequired number of elements overflowed.\n"
        ;
      }
      (*pcVar7)(puVar10,pcVar3);
    }
  }
  iVar1 = 1;
LAB_004329c4:
  FUN_00443370(&local_80);
  return iVar1;
}

