// rea decompile_all
// name: FUN_0038e968
// address: 0x38e968
// body: available
// range: 0x38e968-0x38ec23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0038e968(int *param_1,int *param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  uint extraout_w9;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  long lVar9;
  int *piVar10;
  float fVar11;
  float fVar12;
  
  uVar4 = 1;
  switch((long)param_2 - (long)param_1 >> 2) {
  case 0:
  case 1:
    break;
  case 2:
    iVar1 = *param_1;
    iVar2 = param_2[-1];
    fVar11 = *(float *)(*(long *)(*param_3 + 0x20) + (long)iVar1 * 4);
    fVar12 = *(float *)(*(long *)(*param_3 + 0x20) + (long)iVar2 * 4);
    if ((fVar11 < fVar12) || ((uVar4 = 1, iVar2 < iVar1 && (fVar11 <= fVar12)))) {
      *param_1 = iVar2;
      param_2[-1] = iVar1;
      uVar4 = 1;
    }
    break;
  case 3:
    FUN_0038e650(param_1,param_1 + 1,param_2 + -1,param_3);
    uVar4 = 1;
    break;
  case 4:
    piVar8 = param_1 + 2;
    FUN_0038e650(param_1,param_1 + 1,piVar8,param_3);
    iVar1 = param_1[2];
    iVar2 = param_2[-1];
    fVar11 = *(float *)(*(long *)(*param_3 + 0x20) + (long)iVar1 * 4);
    fVar12 = *(float *)(*(long *)(*param_3 + 0x20) + (long)iVar2 * 4);
    if ((fVar11 < fVar12) || ((uVar4 = 1, iVar2 < iVar1 && (fVar11 <= fVar12)))) {
      *piVar8 = iVar2;
      param_2[-1] = iVar1;
      iVar2 = param_1[1];
      iVar1 = *piVar8;
      fVar11 = *(float *)(*(long *)(*param_3 + 0x20) + (long)iVar2 * 4);
      fVar12 = *(float *)(*(long *)(*param_3 + 0x20) + (long)iVar1 * 4);
      if ((fVar11 < fVar12) || ((uVar4 = 1, iVar1 < iVar2 && (fVar11 <= fVar12)))) {
        param_1[1] = iVar1;
        param_1[2] = iVar2;
        iVar2 = *param_1;
        fVar11 = *(float *)(*(long *)(*param_3 + 0x20) + (long)iVar2 * 4);
        fVar12 = *(float *)(*(long *)(*param_3 + 0x20) + (long)iVar1 * 4);
        if ((fVar11 < fVar12) || ((uVar4 = 1, iVar1 < iVar2 && (fVar11 <= fVar12)))) {
          *param_1 = iVar1;
          param_1[1] = iVar2;
          uVar4 = 1;
        }
      }
    }
    break;
  case 5:
    FUN_0038e76c(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1,param_3);
    uVar4 = 1;
    break;
  default:
    FUN_0038e650(param_1,param_1 + 1,param_1 + 2,param_3);
    uVar6 = extraout_w9;
    if (param_1 + 3 != param_2) {
      lVar5 = 0;
      uVar6 = 0;
      piVar8 = param_1 + 3;
      piVar10 = param_1 + 2;
      do {
        piVar7 = piVar8;
        iVar2 = *piVar10;
        iVar1 = *piVar7;
        fVar11 = *(float *)(*(long *)(*param_3 + 0x20) + (long)iVar2 * 4);
        fVar12 = *(float *)(*(long *)(*param_3 + 0x20) + (long)iVar1 * 4);
        if ((fVar11 < fVar12) || ((iVar1 < iVar2 && (fVar11 <= fVar12)))) {
          *piVar7 = iVar2;
          piVar8 = param_1;
          if (piVar10 != param_1) {
            lVar9 = lVar5;
            do {
              iVar2 = *(int *)((long)param_1 + lVar9 + 4);
              fVar11 = *(float *)(*(long *)(*param_3 + 0x20) + (long)iVar2 * 4);
              fVar12 = *(float *)(*(long *)(*param_3 + 0x20) + (long)iVar1 * 4);
              if ((fVar12 <= fVar11) && ((iVar2 <= iVar1 || (fVar12 < fVar11)))) {
                piVar8 = (int *)((long)param_1 + lVar9 + 8);
                break;
              }
              bVar3 = lVar9 != -4;
              *(int *)((long)param_1 + lVar9 + 8) = iVar2;
              lVar9 = lVar9 + -4;
            } while (bVar3);
          }
          uVar6 = uVar6 + 1;
          *piVar8 = iVar1;
          if (uVar6 == 8) {
            uVar4 = 0;
            uVar6 = (uint)(piVar7 + 1 == param_2);
            goto LAB_0038ec0c;
          }
        }
        lVar5 = lVar5 + 4;
        piVar8 = piVar7 + 1;
        piVar10 = piVar7;
      } while (piVar7 + 1 != param_2);
    }
    uVar4 = 1;
LAB_0038ec0c:
    uVar4 = uVar4 | uVar6;
  }
  return uVar4 & 1;
}

