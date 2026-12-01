// rea decompile_all
// name: FUN_00432538
// address: 0x432538
// body: available
// range: 0x432538-0x4328f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00432538(long param_1,int param_2,uint param_3,undefined8 param_4,ulong param_5,int *param_6
                ,undefined8 param_7,undefined8 *param_8,undefined8 param_9,long param_10,
                undefined8 param_11,long param_12)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  char *pcVar5;
  int *piVar6;
  code *pcVar7;
  int *piVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong *puVar12;
  long *plVar13;
  uint *puVar14;
  ulong uVar15;
  long local_88;
  undefined8 local_80;
  undefined8 *puStack_78;
  undefined8 local_70;
  undefined8 local_68;
  
  local_80 = param_7;
  puStack_78 = param_8;
  if (*(int *)(param_1 + 0x20) == 2) {
    FUN_00430740(param_1,"SetTensorParametersReadOnly is disallowed when graph is immutable.");
  }
  else {
    puVar12 = (ulong *)(param_1 + 0x28);
    if ((param_2 < 0) || (uVar15 = (ulong)param_2, *puVar12 <= uVar15)) {
      (**(code **)(param_1 + 0x50))
                (puVar12,"%s:%d %s was not true.","third_party/tensorflow/lite/core/subgraph.cc",
                 0x546,"tensor_index < context_.tensors_size && tensor_index >= 0");
    }
    else {
      if ((param_12 != 0) || ((param_3 < 0x10 && ((1 << (ulong)(param_3 & 0x1f) & 0xc020U) != 0))))
      {
LAB_004325cc:
        lVar11 = *(long *)(param_1 + 0x38);
        puVar14 = (uint *)(lVar11 + uVar15 * 0x70);
        if (*puVar14 == param_3) {
          plVar13 = (long *)(lVar11 + uVar15 * 0x70 + 0x10);
          uVar2 = FUN_0043d428(*plVar13,param_5 & 0xffffffff,param_6);
          if ((uVar2 & 1) != 0) {
            FUN_00443344(puVar14);
            lVar10 = lVar11 + uVar15 * 0x70;
            FUN_00443370((undefined8 *)(lVar10 + 0x50));
            *(undefined8 *)(lVar10 + 8) = param_9;
            if (*plVar13 == 0) {
              lVar3 = FUN_0043d370(param_5 & 0xffffffff,param_6);
              *plVar13 = lVar3;
            }
            if ((int)local_80 != 1) {
              uVar2 = 0;
              uVar9 = 0;
              goto LAB_00432884;
            }
            if (puStack_78 != (undefined8 *)0x0) {
              piVar6 = (int *)*puStack_78;
              if (piVar6 == (int *)0x0) {
                uVar9 = 0;
                uVar2 = 0;
                goto LAB_00432884;
              }
              piVar8 = (int *)puStack_78[1];
              if (piVar8 != (int *)0x0) {
                if ((*piVar6 == 1) && (*piVar8 == 1)) {
                  uVar2 = (ulong)(uint)piVar6[1];
                  uVar9 = (ulong)(uint)piVar8[1] << 0x20;
                }
                else {
                  uVar2 = 0;
                  uVar9 = 0;
                }
                goto LAB_00432884;
              }
            }
            uVar9 = 0;
            uVar2 = 0;
LAB_00432884:
            lVar11 = lVar11 + uVar15 * 0x70;
            *(ulong *)(lVar11 + 0x18) = uVar9 | uVar2;
            *(undefined8 **)(lVar10 + 0x58) = puStack_78;
            *(undefined8 *)(lVar10 + 0x50) = local_80;
            *(long *)(lVar11 + 0x60) = param_12;
            *(undefined4 *)(lVar11 + 0x20) = 1;
            *(undefined8 *)(lVar11 + 0x30) = param_11;
            return 0;
          }
        }
        *(undefined4 *)(param_1 + 0x20) = 0;
        uVar4 = FUN_0043d370(param_5 & 0xffffffff,param_6);
        if ((int)local_80 == 1) {
          if (puStack_78 != (undefined8 *)0x0) {
            piVar6 = (int *)*puStack_78;
            if (piVar6 == (int *)0x0) {
              uVar9 = 0;
              uVar2 = 0;
              goto LAB_004327ec;
            }
            piVar8 = (int *)puStack_78[1];
            if (piVar8 != (int *)0x0) {
              if ((*piVar6 == 1) && (*piVar8 == 1)) {
                uVar2 = (ulong)(uint)piVar6[1];
                uVar9 = (ulong)(uint)piVar8[1] << 0x20;
                goto LAB_004327ec;
              }
              goto LAB_00432768;
            }
          }
          uVar9 = 0;
          uVar2 = 0;
        }
        else {
LAB_00432768:
          uVar2 = 0;
          uVar9 = 0;
        }
LAB_004327ec:
        FUN_00443520(param_3,param_4,uVar4,uVar9 | uVar2,param_9,param_10,1,param_11,0,puVar14);
        lVar11 = lVar11 + uVar15 * 0x70;
        *(undefined8 **)(lVar11 + 0x58) = puStack_78;
        *(undefined8 *)(lVar11 + 0x50) = local_80;
        *(long *)(lVar11 + 0x60) = param_12;
        return 0;
      }
      local_68 = 1;
      if (param_5 == 0) {
LAB_00432838:
        local_70 = 0;
        iVar1 = FUN_0043d4f4(puVar12,param_3,&local_70);
        if (iVar1 != 0) goto LAB_004326cc;
        iVar1 = FUN_0043d93c(local_70,local_68,&local_88);
        if (iVar1 == 0) {
          if (local_88 != param_10) {
            (**(code **)(param_1 + 0x50))
                      (puVar12,"%s:%d %s != %s (%d != %d)",
                       "third_party/tensorflow/lite/core/subgraph.cc",0x551,"required_bytes","bytes"
                       ,local_88,param_10);
            goto LAB_004326c8;
          }
          goto LAB_004325cc;
        }
        pcVar7 = *(code **)(param_1 + 0x50);
        pcVar5 = 
        "third_party/tensorflow/lite/core/subgraph.cc BytesRequired number of bytes overflowed.\n";
      }
      else {
        iVar1 = FUN_0043d93c(1,(long)*param_6,&local_68);
        piVar6 = param_6;
        uVar2 = param_5;
        while (iVar1 == 0) {
          uVar2 = uVar2 - 1;
          piVar6 = piVar6 + 1;
          if (uVar2 == 0) goto LAB_00432838;
          iVar1 = FUN_0043d93c(local_68,(long)*piVar6,&local_68);
        }
        pcVar7 = *(code **)(param_1 + 0x50);
        pcVar5 = 
        "third_party/tensorflow/lite/core/subgraph.cc BytesRequired number of elements overflowed.\n"
        ;
      }
      (*pcVar7)(puVar12,pcVar5);
    }
  }
LAB_004326c8:
  iVar1 = 1;
LAB_004326cc:
  if (param_12 != 0) {
    FUN_004433c8(param_12);
  }
  FUN_00443370(&local_80);
  return iVar1;
}

