// rea decompile_all
// name: FUN_00305d74
// address: 0x305d74
// body: available
// range: 0x305d74-0x30603f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00305d74(long param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  char *pcVar7;
  code *pcVar8;
  ulong uVar9;
  undefined4 *puVar10;
  long lVar11;
  uint uVar12;
  uint *local_48;
  int *local_40;
  uint *local_38;
  
  if ((int *)*param_2 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)*param_2;
    if (iVar4 == 2) {
      if ((int *)param_2[1] == (int *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)param_2[1];
        if (iVar4 == 1) {
          iVar4 = FUN_003d9114(param_1,param_2,0,&local_38);
          if (iVar4 != 0) {
            return iVar4;
          }
          iVar4 = FUN_003d9114(param_1,param_2,1,&local_40);
          if (iVar4 != 0) {
            return iVar4;
          }
          iVar4 = FUN_003d9270(param_1,param_2,0,&local_48);
          if (iVar4 != 0) {
            return iVar4;
          }
          uVar1 = *local_38;
          if ((uVar1 < 10) && ((1 << (ulong)(uVar1 & 0x1f) & 0x2beU) != 0)) {
            iVar4 = *local_40;
            if ((iVar4 == 2) || (iVar4 == 4)) {
              iVar4 = **(int **)(local_38 + 4);
              if (iVar4 < 1) {
                pcVar8 = *(code **)(param_1 + 0x28);
                pcVar7 = "Params must be at least a vector.";
              }
              else {
                iVar2 = **(int **)(local_40 + 4);
                if (iVar2 < 1) {
                  pcVar8 = *(code **)(param_1 + 0x28);
                  pcVar7 = "Indices must be at least a vector.";
                }
                else {
                  uVar12 = iVar2 - 1;
                  uVar3 = (*(int **)(local_40 + 4))[(long)(int)uVar12 + 1];
                  if ((int)uVar3 <= iVar4) {
                    *local_48 = uVar1;
                    lVar6 = FUN_00443298(iVar2 + iVar4 + ~uVar3);
                    if (iVar2 < 2) {
                      uVar12 = 0;
                    }
                    else {
                      uVar9 = 0;
                      do {
                        lVar11 = uVar9 * 4;
                        uVar9 = uVar9 + 1;
                        *(undefined4 *)(lVar6 + 4 + lVar11) =
                             *(undefined4 *)(*(long *)(local_40 + 4) + lVar11 + 4);
                      } while (uVar12 != uVar9);
                    }
                    if ((int)uVar3 < iVar4) {
                      puVar10 = (undefined4 *)(lVar6 + (ulong)uVar12 * 4);
                      lVar11 = (long)(int)uVar3 * 4;
                      lVar6 = (ulong)((uVar12 + iVar4) - uVar3) - (ulong)uVar12;
                      do {
                        lVar11 = lVar11 + 4;
                        puVar10 = puVar10 + 1;
                        lVar6 = lVar6 + -1;
                        *puVar10 = *(undefined4 *)(*(long *)(local_38 + 4) + lVar11);
                      } while (lVar6 != 0);
                    }
                    iVar4 = (**(code **)(param_1 + 0x20))(param_1,local_48);
                    return iVar4;
                  }
                  pcVar8 = *(code **)(param_1 + 0x28);
                  pcVar7 = "Index innermost dimension length must be <= params rank.";
                }
              }
              (*pcVar8)(param_1,pcVar7);
              return 1;
            }
            pcVar8 = *(code **)(param_1 + 0x28);
            uVar5 = FUN_004436ec(iVar4);
            pcVar7 = "Indices of type \'%s\' are not supported by gather_nd.";
          }
          else {
            pcVar8 = *(code **)(param_1 + 0x28);
            uVar5 = FUN_004436ec();
            pcVar7 = "Params of type \'%s\' are not supported by gather_nd.";
          }
          (*pcVar8)(param_1,pcVar7,uVar5);
          return 1;
        }
      }
      (**(code **)(param_1 + 0x28))
                (param_1,"%s:%d %s != %s (%d != %d)",
                 "third_party/tensorflow/lite/kernels/gather_nd.cc",0x22,"NumOutputs(node)",
                 &DAT_00132fdb,iVar4,1);
      return 1;
    }
  }
  (**(code **)(param_1 + 0x28))
            (param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/gather_nd.cc",
             0x21,"NumInputs(node)",&DAT_001300c6,iVar4,2);
  return 1;
}

