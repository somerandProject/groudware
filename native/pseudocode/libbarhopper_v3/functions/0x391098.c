// rea decompile_all
// name: FUN_00391098
// address: 0x391098
// body: available
// range: 0x391098-0x391353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00391098(int *param_1,int *param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  long lVar7;
  uint extraout_w9;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  long lVar11;
  int *piVar12;
  
  uVar6 = 1;
  switch((long)param_2 - (long)param_1 >> 2) {
  case 0:
  case 1:
    break;
  case 2:
    iVar3 = *param_1;
    iVar4 = param_2[-1];
    iVar1 = *(int *)(*(long *)(*param_3 + 0x20) + (long)iVar3 * 4);
    iVar2 = *(int *)(*(long *)(*param_3 + 0x20) + (long)iVar4 * 4);
    if ((iVar1 < iVar2) || ((uVar6 = 1, iVar4 < iVar3 && (iVar1 <= iVar2)))) {
      *param_1 = iVar4;
      param_2[-1] = iVar3;
      uVar6 = 1;
    }
    break;
  case 3:
    FUN_00390d80(param_1,param_1 + 1,param_2 + -1,param_3);
    uVar6 = 1;
    break;
  case 4:
    piVar10 = param_1 + 2;
    FUN_00390d80(param_1,param_1 + 1,piVar10,param_3);
    iVar3 = param_1[2];
    iVar4 = param_2[-1];
    iVar1 = *(int *)(*(long *)(*param_3 + 0x20) + (long)iVar3 * 4);
    iVar2 = *(int *)(*(long *)(*param_3 + 0x20) + (long)iVar4 * 4);
    if ((iVar1 < iVar2) || ((uVar6 = 1, iVar4 < iVar3 && (iVar1 <= iVar2)))) {
      *piVar10 = iVar4;
      param_2[-1] = iVar3;
      iVar4 = param_1[1];
      iVar1 = *piVar10;
      iVar2 = *(int *)(*(long *)(*param_3 + 0x20) + (long)iVar4 * 4);
      iVar3 = *(int *)(*(long *)(*param_3 + 0x20) + (long)iVar1 * 4);
      if ((iVar2 < iVar3) || ((uVar6 = 1, iVar1 < iVar4 && (iVar2 <= iVar3)))) {
        param_1[1] = iVar1;
        param_1[2] = iVar4;
        iVar4 = *param_1;
        iVar2 = *(int *)(*(long *)(*param_3 + 0x20) + (long)iVar4 * 4);
        iVar3 = *(int *)(*(long *)(*param_3 + 0x20) + (long)iVar1 * 4);
        if ((iVar2 < iVar3) || ((uVar6 = 1, iVar1 < iVar4 && (iVar2 <= iVar3)))) {
          *param_1 = iVar1;
          param_1[1] = iVar4;
          uVar6 = 1;
        }
      }
    }
    break;
  case 5:
    FUN_00390e9c(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1,param_3);
    uVar6 = 1;
    break;
  default:
    FUN_00390d80(param_1,param_1 + 1,param_1 + 2,param_3);
    uVar8 = extraout_w9;
    if (param_1 + 3 != param_2) {
      lVar7 = 0;
      uVar8 = 0;
      piVar10 = param_1 + 3;
      piVar12 = param_1 + 2;
      do {
        piVar9 = piVar10;
        iVar4 = *piVar12;
        iVar1 = *piVar9;
        iVar2 = *(int *)(*(long *)(*param_3 + 0x20) + (long)iVar4 * 4);
        iVar3 = *(int *)(*(long *)(*param_3 + 0x20) + (long)iVar1 * 4);
        if ((iVar2 < iVar3) || ((iVar1 < iVar4 && (iVar2 <= iVar3)))) {
          *piVar9 = iVar4;
          piVar10 = param_1;
          if (piVar12 != param_1) {
            lVar11 = lVar7;
            do {
              iVar4 = *(int *)((long)param_1 + lVar11 + 4);
              iVar2 = *(int *)(*(long *)(*param_3 + 0x20) + (long)iVar4 * 4);
              iVar3 = *(int *)(*(long *)(*param_3 + 0x20) + (long)iVar1 * 4);
              if ((iVar3 <= iVar2) && ((iVar4 <= iVar1 || (iVar3 < iVar2)))) {
                piVar10 = (int *)((long)param_1 + lVar11 + 8);
                break;
              }
              bVar5 = lVar11 != -4;
              *(int *)((long)param_1 + lVar11 + 8) = iVar4;
              lVar11 = lVar11 + -4;
            } while (bVar5);
          }
          uVar8 = uVar8 + 1;
          *piVar10 = iVar1;
          if (uVar8 == 8) {
            uVar6 = 0;
            uVar8 = (uint)(piVar9 + 1 == param_2);
            goto LAB_0039133c;
          }
        }
        lVar7 = lVar7 + 4;
        piVar10 = piVar9 + 1;
        piVar12 = piVar9;
      } while (piVar9 + 1 != param_2);
    }
    uVar6 = 1;
LAB_0039133c:
    uVar6 = uVar6 | uVar8;
  }
  return uVar6 & 1;
}

