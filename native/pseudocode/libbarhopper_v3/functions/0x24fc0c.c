// rea decompile_all
// name: FUN_0024fc0c
// address: 0x24fc0c
// body: available
// range: 0x24fc0c-0x24ff7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0024fc0c(ulong *param_1,ulong *param_2)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  ulong *puVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  
  uVar3 = 1;
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    goto switchD_0024fc48_caseD_0;
  case 2:
    uVar7 = *param_1;
    if (**(int **)(uVar7 + 8) < **(int **)(param_2[-1] + 8)) {
      *param_1 = param_2[-1];
      param_2[-1] = uVar7;
      uVar3 = 1;
      goto switchD_0024fc48_caseD_0;
    }
    break;
  case 3:
    uVar7 = *param_1;
    uVar11 = param_1[1];
    uVar4 = param_2[-1];
    iVar1 = **(int **)(uVar11 + 8);
    if (**(int **)(uVar7 + 8) < iVar1) {
      if (iVar1 < **(int **)(uVar4 + 8)) {
        *param_1 = uVar4;
      }
      else {
        *param_1 = uVar11;
        param_1[1] = uVar7;
        if (**(int **)(param_2[-1] + 8) <= **(int **)(uVar7 + 8)) break;
        param_1[1] = param_2[-1];
      }
      param_2[-1] = uVar7;
      uVar3 = 1;
      goto switchD_0024fc48_caseD_0;
    }
    if (iVar1 < **(int **)(uVar4 + 8)) {
      param_1[1] = uVar4;
      param_2[-1] = uVar11;
      uVar7 = *param_1;
      if (**(int **)(uVar7 + 8) < **(int **)(param_1[1] + 8)) {
        *param_1 = param_1[1];
        param_1[1] = uVar7;
        uVar3 = 1;
        goto switchD_0024fc48_caseD_0;
      }
    }
    break;
  case 4:
    FUN_0024faa4(param_1,param_1 + 1,param_1 + 2,param_2 + -1);
    uVar3 = 1;
    goto switchD_0024fc48_caseD_0;
  case 5:
    puVar9 = param_1 + 2;
    puVar5 = param_1 + 3;
    FUN_0024faa4(param_1,param_1 + 1,puVar9,puVar5);
    uVar7 = param_1[3];
    if (**(int **)(uVar7 + 8) < **(int **)(param_2[-1] + 8)) {
      *puVar5 = param_2[-1];
      param_2[-1] = uVar7;
      uVar7 = *puVar5;
      uVar11 = *puVar9;
      if (**(int **)(uVar11 + 8) < **(int **)(uVar7 + 8)) {
        *puVar9 = uVar7;
        *puVar5 = uVar11;
        uVar11 = param_1[1];
        if (**(int **)(uVar11 + 8) < **(int **)(uVar7 + 8)) {
          uVar4 = *param_1;
          param_1[1] = uVar7;
          param_1[2] = uVar11;
          if (**(int **)(uVar4 + 8) < **(int **)(uVar7 + 8)) {
            *param_1 = uVar7;
            param_1[1] = uVar4;
          }
        }
      }
    }
    break;
  default:
    uVar7 = *param_1;
    uVar11 = param_1[1];
    uVar8 = param_1[2];
    iVar1 = **(int **)(uVar11 + 8);
    uVar4 = uVar8;
    if (**(int **)(uVar7 + 8) < iVar1) {
      if (iVar1 < **(int **)(uVar8 + 8)) {
        *param_1 = uVar8;
      }
      else {
        *param_1 = uVar11;
        param_1[1] = uVar7;
        if (**(int **)(uVar8 + 8) <= **(int **)(uVar7 + 8)) goto joined_r0x0024fea8;
        param_1[1] = uVar8;
      }
      param_1[2] = uVar7;
      uVar4 = uVar7;
    }
    else if (iVar1 < **(int **)(uVar8 + 8)) {
      param_1[1] = uVar8;
      param_1[2] = uVar11;
      uVar4 = uVar11;
      if (**(int **)(uVar7 + 8) < **(int **)(uVar8 + 8)) {
        *param_1 = uVar8;
        param_1[1] = uVar7;
      }
    }
joined_r0x0024fea8:
    if (param_1 + 3 != param_2) {
      uVar7 = 0;
      lVar10 = 0x18;
      puVar9 = param_1 + 3;
      do {
        uVar11 = *puVar9;
        if (**(int **)(uVar4 + 8) < **(int **)(uVar11 + 8)) {
          lVar12 = lVar10;
          do {
            lVar2 = lVar12 + -8;
            *(ulong *)((long)param_1 + lVar12) = uVar4;
            if (lVar2 == 0) {
              puVar5 = param_1;
              goto LAB_0024ff10;
            }
            uVar4 = *(ulong *)((long)param_1 + lVar12 + -0x10);
            lVar12 = lVar2;
          } while (**(int **)(uVar4 + 8) < **(int **)(uVar11 + 8));
          puVar5 = (ulong *)((long)param_1 + lVar2);
LAB_0024ff10:
          uVar3 = (int)uVar7 + 1;
          uVar7 = (ulong)uVar3;
          *puVar5 = uVar11;
          if (uVar3 == 8) {
            uVar3 = 0;
            uVar6 = (uint)(puVar9 + 1 == param_2);
            goto LAB_0024ff64;
          }
        }
        if (puVar9 + 1 == param_2) break;
        uVar4 = *puVar9;
        lVar10 = lVar10 + 8;
        puVar9 = puVar9 + 1;
      } while( true );
    }
    uVar6 = (uint)uVar7;
    uVar3 = 1;
LAB_0024ff64:
    uVar3 = uVar3 | uVar6;
    goto switchD_0024fc48_caseD_0;
  }
  uVar3 = 1;
switchD_0024fc48_caseD_0:
  return uVar3 & 1;
}

